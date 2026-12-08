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
        ll n, s;
        i2(n, s);
        ll k;
        if (s < 0) {
            k = -s;
        } else {
            ll c = (s + 3) / 4;
            k = 5 * c - s;
        }
        if (k > n) o1(-1);
        else o1(k);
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