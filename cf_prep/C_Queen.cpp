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

void recurse(int nd, vector<vll>& adj, vector<ll>& order, int par, vll& c){
  
    int res = c[nd];
    for(auto nxt: adj[nd]){
        if(nxt == par) continue;
        recurse(nxt, adj, order, nd, c);
        res = res&(c[nxt]);
    }
    if(res) order.push_back(nd);
}

void sol(){
    ll n;
    cin >> n;

    vector<vll> adj(n+1);
    vll c(n+1);

    ll root = -1;
    for(ll nd=1; nd<=n; nd++){
        ll x,y;
        cin >> x >> y;
        if(x != -1) {
            adj[x].push_back(nd);
            adj[nd].push_back(x);
        }
        else{
            root = nd;
        }
        c[nd] = y;
    }

    // for(ll nd=1; nd<=n; nd++){
    //     oArray(adj[nd], adj[nd].size());
    // }

    vll order;
    recurse(root, adj, order, -1, c);

    sort(all(order));

    if(order.size() > 0){
        oArray(order, order.size());
    }
    else o1(-1);

}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    sol();
    
}