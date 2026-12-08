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

const ll MOD = 1000000007;

void sol(){
        int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n+1);
    vector<int> indeg(n+1, 0);

    for(int i=0; i<m; i++){
        int x,y;
        cin >> x >> y;
        adj[x].push_back(y);
        indeg[y]++;
    }

    queue<int> q;
    for(int i=1; i<=n; i++){
        if(indeg[i] == 0) q.push(i);
    }

    vector<int> order;
    while(!q.empty()){
        int nd = q.front();
        q.pop();
        order.push_back(nd);

        for(int nxt: adj[nd]){
            if(--indeg[nxt] == 0){
                q.push(nxt);
            }
        }
    }
    vector<int> dp(n+1);
    vector<int> par(n+1);
    
    dp[1] = 1;
    for(int i=0; i<n; i++){
        int nd = order[i];
        if(dp[nd] == 0) continue;
        for(int nxt: adj[nd]){
            if(dp[nxt]< dp[nd]+1){
                dp[nxt] = dp[nd]+1;
                par[nxt] = nd;
            }

        }
    }
    if(dp[n] == 0){
        o1("IMPOSSIBLE");
        return;
    }

    vector<int> path{{n}};
    int nd = n;
    while(nd!=1){
        nd = par[nd];
        path.push_back(nd);
    }
    
    o1(dp[n]);
   // oArray(dp, n+1);
    reverse(path.begin(), path.end());
    oArray(path, path.size());
}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    sol();
}