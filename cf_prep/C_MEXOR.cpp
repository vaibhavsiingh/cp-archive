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
    ll n,k;
    cin >> n >> k;

    if(n==1){
        if(k == 1){
            o1("YES");
            o1(0);
            return;
        }
        else{
            o1("NO");
            return;
        }
    }    

    ll kdash = k^n;
    ll t = __lg(n - 1); 

    if(kdash >= (1ll << (t+1))){
        o1("NO");
        return;
    }

    if(kdash == 0){
        o1("YES");
        for(ll i=1; i<=n-1; i++) cout << i << ' ';
        cout << 0 << '\n';
        return;
    }
    if(kdash <= n-1){
        o1("YES");
        for(ll i=1; i<=n-1; i++){
            if(i == kdash) continue;
            cout << i << ' ';
        }
        cout << 0 << ' ' << kdash << '\n';
        return;
    }
    o1("YES");
    ll x = kdash ^ (n-1);
    for(ll i=1; i<n-1; i++){
        if(i==x) continue;
        cout << i << ' ';
    }
    cout << "0 " << x << ' ' << n-1 << '\n';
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