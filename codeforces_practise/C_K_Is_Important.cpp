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
    ll n,k;
    cin >> n >> k;
    
    vll a(n);
    iArray(a,n);
    
    a.insert(a.begin(), 0);
    ll l = k, r = n-k+1;
    
    vector<ll> removed(n+1);
    ll ans = 0;
    
    while(l<=n && r > 0){
       // cout << l << ' ' << r << endl;        
        if(l<r){
            ans += a[l];
            ans += a[r];
            removed[l] = 1;
            removed[r] = 1;
        }
        else if(l==r){
            ans += a[l];
            removed[l] = 1;
        }
        else{
            ans += max(a[l], a[r]);
            removed[l] = 1;
            removed[r] = 1;
        }
        while(l <= n && removed[l]) l++;
        while(r > 0 && removed[r]) r--;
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