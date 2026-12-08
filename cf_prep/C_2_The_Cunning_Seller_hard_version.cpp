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

    vector<ll> cnt;
    ll total = 0;
    while(n >= 1){
        // cout << "n: " << n << endl;
        ll rem = n % 3;                
        cnt.push_back(rem);                
        n /= 3;  
        total += rem;      
    }

    if(total > k){
        o1(-1);
        return;
    }
    ll deals_left = k - total;
    for(ll i=cnt.size()-1; i>0; i--){
        ll req = cnt[i] * 2;
        if(req < deals_left){
            cnt[i-1] += cnt[i]*3;
            cnt[i] = 0;
            deals_left -= req;
        }
        else{
            ll can_do = deals_left / 2;
            cnt[i] -= can_do;
            cnt[i-1] += can_do*3;
            break;
        }
    }
    ll cst = 0;
    ll x = 0;
    ll pow3 = 1;
    for(ll i=0; i<cnt.size(); i++){
        ll l_cst = pow3*3;
        if(i>0) l_cst += x*pow3/3;
        cst += l_cst * cnt[i];
        x++;
        pow3*=3;
    }
    o1(cst);
    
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