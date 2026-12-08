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
    ll n, k;
    i2(n, k);
    vll p(n);
    iArray(p, n);

    if (k == 1) {
        bool ok = true;
        for (ll i = 0; i + 1 < n; i++) if (p[i] < p[i + 1]) ok = false;
        
        if(ok) o1(0);
        else o1(-1);
        return;
    }

    vll bit(n + 1, 0);
    ll ans = 0;
    for (ll i = 0; i < n; i++) {
        // d = number of smaller elements already seen (to the left)
        ll d = 0;
        for (ll x = p[i] - 1; x > 0; x -= x & -x) d += bit[x];
        ans += (d + k - 2) / (k - 1);
        for (ll x = p[i]; x <= n; x += x & -x) bit[x]++;
    }
    o1(ans);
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