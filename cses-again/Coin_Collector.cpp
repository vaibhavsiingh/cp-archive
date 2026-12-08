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
    ll n,m;
    cin >> n >> m;
    vector<vll> adj(n+1), revadj(n+1);

    vll coins(n+1);
    for(ll i=0; i<n; i++){
        cin >> coins[i+1];
    }
    
    for(ll i=0; i<m; i++){
        ll x,y;
        cin >> x >> y;
        adj[x].push_back(y);
        revadj[y].push_back(x);        
    }

    vll order;
    vll vis(n+1, 0);
    auto dfs1 = [&](auto&& self, int nd) -> void {
        vis[nd] = 1;        
        for(int nxt: adj[nd]){
            if(!vis[nxt]){
                self(self, nxt);
            }
        }
        order.push_back(nd);
    };    

    for(ll i=1; i<=n; i++){
        if(!vis[i]){
            
            dfs1(dfs1, i);
        }
    }

    reverse(all(order));

    vll scc(n+1);
    ll cnt = 0;
    vll coinCnt(1);
    vis.assign(n+1, 0);
    vector<vll> sccToNds(1);

    auto dfs2 = [&](auto&& self, int nd) -> void {
        
        vis[nd] = 1;
        scc[nd] = cnt;
        sccToNds[cnt].push_back(nd);
        coinCnt[cnt] += coins[nd];

        for(int nxt: revadj[nd]){
            if(!vis[nxt]){
                self(self, nxt);
            }
        }        
    };

    for(int nd : order){
        if(!vis[nd]){            
            sccToNds.push_back({});
            coinCnt.push_back(0);
            cnt++;
            dfs2(dfs2, nd);
        }
    }
    

    vector<vector<ll>> cndAdj(cnt+1);
    for(ll cndNd = 1; cndNd<=cnt; cndNd++){
        unordered_set<int> nxtNds;
        for(int nd: sccToNds[cndNd]){
            for(int nxt: adj[nd]){
                if(scc[nxt] == cndNd){
                    continue;
                }
                else{
                    nxtNds.insert(scc[nxt]);
                }
            }
        }
        for(int nxt : nxtNds){
            cndAdj[cndNd].push_back(nxt);
        }
    }

    vector<int> inorder(cnt+1);
    for(int nd=1; nd<=cnt; nd++){
        for(int nxt: cndAdj[nd]){
            inorder[nxt]++;
        }
    }

    queue<int> q;
    for(int i=1; i<=cnt; i++){
        if(inorder[i] == 0) q.push(i);
    }

    vector<ll> dp(cnt+1);
    while(!q.empty()){
        int nd = q.front();
        q.pop();
        
        dp[nd] += coinCnt[nd];

        for(int nxt: cndAdj[nd]){
            if(--inorder[nxt] == 0){
                q.push(nxt);
            }
            dp[nxt] = max(dp[nxt], dp[nd]);
        }
    }
    
    o1(*max_element(all(dp)));


    
}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    sol();
}