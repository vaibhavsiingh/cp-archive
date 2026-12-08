#include <bits/stdc++.h>
using namespace std;

typedef int64_t ll;
typedef vector<ll> vll;
typedef pair<ll, ll> pll;
typedef complex<ll> P;

#define X real()
#define Y imag()
#define pb push_back
#define pob pop_back
#define ff first
#define ss second
#define sz size
#define reach cout << "Reached" << endl;
#define o1(a) cout << a << "\n"
#define o2(a, b) cout << a << ' ' << b << "\n";
#define iArray(a, n) for (ll i = 0; i < n; i++) cin >> a[i];
#define i2(a, b) cin >> a >> b;
#define oArray(a,n) for(ll i=0; i<n; i++) cout << a[i] << ' '; cout << endl;
#define all(v) v.begin(), v.end()


const ll MOD = 1000000007;
const ll INF = 1e18;

const int N = 100005;

ll fct[N], ifct[N], p2[N];

ll pw(ll b, ll e) {
    ll r = 1;
    b %= MOD;

    while (e) {
        if (e & 1) {
            r = r * b % MOD;
        }

        b = b * b % MOD;
        e >>= 1;
    }

    return r;
}

ll C(ll n, ll k) {
    if (k < 0 || k > n) {
        return 0;
    }

    return fct[n] * ifct[k] % MOD * ifct[n - k] % MOD;
}

ll sg(ll k) {
    return (k & 1) ? MOD - 1 : 1LL;
}

ll E(ll k1, ll k2, ll r) {
    if (k2 == 0) {
        return C(k1, r);
    }

    return C(k2, r) * pw(2, r) % MOD;
}

void parityDP(const vector<int>& v, ll len, ll cnt[2]) {
    cnt[0] = 1;
    cnt[1] = 0;

    for (int x : v) {
        ll w0 = (x == 0);
        ll w1 = (x == (len & 1));

        ll n0 = (cnt[0] * w0 + cnt[1] * w1) % MOD;
        ll n1 = (cnt[1] * w0 + cnt[0] * w1) % MOD;

        cnt[0] = n0;
        cnt[1] = n1;
    }
}

void sol() {
    ll n, m;
    i2(n, m);

    vector<int> RX(n), CX(m);

    int a, b;

    for (auto& x : RX) {
        cin >> x >> a >> b;
    }

    for (auto& x : CX) {
        cin >> x >> a >> b;
    }

    int sr = 0, sc = 0;

    for (int x : RX) {
        sr ^= x;
    }

    for (int x : CX) {
        sc ^= x;
    }

    if (sr != sc) {
        o1(0);
        return;
    }

    ll R[2] = {0, 0};
    ll Cc[2] = {0, 0};

    ll rk1 = 0, rk2 = 0, ck1 = 0, ck2 = 0;

    for (int x : RX) {
        int t0 = (x == 0);
        int t1 = (x == (m & 1));

        R[0] += t0;
        R[1] += t1;

        if (t0 + t1 == 1) {
            rk1++;
        } else if (t0 + t1 == 2) {
            rk2++;
        }
    }

    for (int x : CX) {
        int t0 = (x == 0);
        int t1 = (x == (n & 1));

        Cc[0] += t0;
        Cc[1] += t1;

        if (t0 + t1 == 1) {
            ck1++;
        } else if (t0 + t1 == 2) {
            ck2++;
        }
    }

    ll ans = 0;

    for (ll r = 0; r < n; r++) {
        ans = (
            ans
            + sg(r) * E(rk1, rk2, r) % MOD
                  * p2[(n - r - 1) * (m - 1)]
        ) % MOD;
    }

    for (ll s = 1; s < m; s++) {
        ans = (
            ans
            + sg(s) * E(ck1, ck2, s) % MOD
                  * p2[(n - 1) * (m - s - 1)]
        ) % MOD;
    }

    {
        ll cnt[2];
        parityDP(RX, m, cnt);

        for (int p = 0; p < 2; p++) {
            bool ok = true;

            for (int x : CX) {
                if (x != p) {
                    ok = false;
                }
            }

            if (ok) {
                ans = (ans + sg(n) * cnt[p]) % MOD;
            }
        }
    }

    {
        ll cnt[2];
        parityDP(CX, n, cnt);

        for (int p = 0; p < 2; p++) {
            bool ok = true;

            for (int x : RX) {
                if (x != p) {
                    ok = false;
                }
            }

            if (ok) {
                ans = (ans + sg(m) * cnt[p]) % MOD;
            }
        }
    }

    for (int c = 0; c < 2; c++) {
        bool full = (R[c] == n && Cc[c] == m);

        for (ll r = 1; r <= n; r++) {
            ll cr = C(R[c], r);

            if (!cr) {
                continue;
            }

            for (ll s = 1; s <= m; s++) {
                ll cs = C(Cc[c], s);

                if (!cs) {
                    continue;
                }

                ll t = sg(r + s) * cr % MOD * cs % MOD;

                if (r < n && s < m) {
                    ans = (
                        ans
                        + t * p2[(n - r - 1) * (m - s - 1)]
                    ) % MOD;
                } else if (full) {
                    // Whole grid = c, everything determined.
                    ans = (ans + t) % MOD;
                }
            }
        }
    }

    o1(ans);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    fct[0] = 1;

    for (int i = 1; i < N; i++) {
        fct[i] = fct[i - 1] * i % MOD;
    }

    ifct[N - 1] = pw(fct[N - 1], MOD - 2);

    for (int i = N - 1; i > 0; i--) {
        ifct[i - 1] = ifct[i] * i % MOD;
    }

    p2[0] = 1;

    for (int i = 1; i < N; i++) {
        p2[i] = p2[i - 1] * 2 % MOD;
    }

    ll t;
    cin >> t;

    for (ll i = 0; i < t; i++) {
        sol();
    }
}