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

void sol(){
    ll n, m;
    i2(n, m);
    vll a(n);
    iArray(a, n);

    ll M = m;
    ll p = (ll)((1.0L + sqrtl(1.0L + 8.0L * (long double)m)) / 2.0L);
    while (p > 0 && (ll)p * (p - 1) / 2 > M) p--;
    while ((ll)(p + 1) * p / 2 <= M) p++;

    sort(all(a));
    ll total = 0, cnt = 0;
    for (ll i = 0; i < n; i++) {
        if (total + a[i] <= p) {
            total += a[i];
            cnt++;
        } else break;
    }
    o1(cnt);
}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    ll t;
    cin >> t;
    for(ll i = 0; i < t; i++) {
        sol();
    }
}