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

void dfs(vector<vector<int>>& adj, int nd, vector<int>& vis, int add){
    vis[nd] += add;
    for(int nxt: adj[nd]){
        if(!(vis[nxt]&add)) dfs(adj, nxt, vis, add);
    }    
}

void sol(){
    ll n,m;
    cin >> n >> m;
    vector<vector<int>> adj(n+1);
    vector<vector<int>> revadj(n+1);

    for(int i=0; i<m; i++){
        ll x,y;
        cin >> x >> y;
        adj[x].pb(y);
        revadj[y].pb(x);
    }

    
    vector<int> vis(n+1);
    dfs(adj, 1, vis, 1);    
    
    dfs(revadj, 1, vis, 2);
    
    for(int i=1; i<=n; i++){
        if(vis[i] == 1){
            o1("NO");
            o2(i, 1);
            return;
        }
        else if(vis[i] == 2 || vis[i] == 0){
            o1("NO");
            o2(1, i);
            return;
        }
    }
    o1("YES");

    
}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    sol();
}