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
    ll n;
    cin >> n;

    vll a(n+1);
    for(int i=1; i<=n; i++) cin >> a[i];

    vector<int> vis(n+1);
    vector<int> ans(n+1, -1);

    for(int start=1; start<=n; start++){
        if(!vis[start]){
            int nd = start;
            while(!vis[nd]) {
                vis[nd] = 1;
                nd = a[nd];
            }

            if(ans[nd] == -1){
                int tmp = a[nd];
                ans[nd] = nd;
                while(tmp != nd){
                    ans[tmp] = tmp;
                    tmp = a[tmp];
                }
                tmp = start;
                while(tmp != nd){
                    ans[tmp]=nd;
                    tmp = a[tmp];
                }
            }            
            else{                
                int tmp = start;
                while(tmp != nd){
                    ans[tmp] = ans[nd];
                    tmp = a[tmp];
                }
            }
        }
        
    }
    for(int i=1; i<=n; i++) cout << ans[i] << ' ';
}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    sol();
}