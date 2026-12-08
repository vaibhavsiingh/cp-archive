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

// const int MAXN = 1e5;

// ll spf[MAXN+2];

// void fillSpf(){
//     iota(spf, spf+MAXN+1, 0);

//     for(ll x=2; x<=MAXN; x++){
//         if(spf[x] != x) continue;
//         for(ll t = x*x; t<=MAXN; t+=x) spf[t] = x;
//     }
// }


ll gcd(ll a, ll b){
    if(b == 0) return a;
    else return gcd(b, a % b);
}

void sol(){
    ll a,b,c,d;
    i2(a,b);
    i2(c,d);

    ll nm = a*b;
    for(ll x=a+1; x<=c; x++){
        ll g = gcd(nm, x);
        ll yd = nm / g;
        if(yd > d) continue;
        if(yd > b && yd <= d){
            o2(x,yd);
            return;
        }
        ll t =  (b / yd) + 1;
        

        ll y = t*yd;
        if(y <= d){
            o2(x, y);
            return;
        }
    }
    o2(-1,-1);

}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    ll t;
    cin >> t;
    // fillSpf();
    for(ll i = 0; i < t; i++) {
        sol();
    }
}