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
    ll n,q;
    i2(n,q);

    vll a(n);
    iArray(a,n);

    sort(all(a));
    vector<vll> ans;
    ans.push_back(a);

       
    while( ans.back().back() !=  0){
        multiset<int> s;
        for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){
                int res = ans.back()[i]^ans.back()[j];
                if(s.size() < n){
                    s.insert(res);
                }
                else if(res < *s.rbegin()){
                    s.insert(res);
                    s.erase(--s.end());
                }                
            }            
        }
        ans.push_back({});
        for(int x: s){
            ans.back().push_back(x);
        }
        
    }
    

    while(q--){
        ll t;
        cin >> t;

        if(t < ans.size()){
            cout << ans[t].back() - ans[t][0] << '\n';            
        }
        else{
            
            cout << 0 << '\n';
                        
        }
    }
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