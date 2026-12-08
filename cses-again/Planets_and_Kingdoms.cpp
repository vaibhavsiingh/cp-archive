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
    cin >> n >> m;

    vector<vector<int>> adj(n+1);
    vector<vector<int>> revadj(n+1);

    for(int i=0; i<m; i++){
        int x,y;
        cin >> x >> y;
        adj[x].push_back(y);
        revadj[y].push_back(x);
    }
    vector<int> order;
    vector<int> vis(n+1,0);
    auto dfs = [&](auto&& self, int nd) -> void{
        vis[nd] = 1;
        for(int nxt: adj[nd]){
            if(!vis[nxt]){
                self(self, nxt);
            }
        }
        order.push_back(nd);
    };
    for(int nd = 1; nd<=n; nd++)
        if(!vis[nd]) dfs(dfs, nd);

    reverse(order.begin(), order.end());
    vis.assign(n+1,0);
    vector<int> scc(n+1);
    int count = 0;

    auto dfs2 = [&](auto &&self, int nd) -> void{
        vis[nd] = 1;
        scc[nd] = count;
        for(int nxt: revadj[nd]){
            if(!vis[nxt]){
                self(self, nxt);
            }
        }
    };

    for(int nd: order){
        if(!vis[nd]){
            count++;
            dfs2(dfs2, nd);
        }
    }

    o1(count);
    for(int i=1; i<=n; i++) cout << scc[i] << ' ';
}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    sol();
}