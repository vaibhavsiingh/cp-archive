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
    ll n,m;
    cin >> n >> m;

    vector<vector<int>> adj(n+1);    
    vector<int> indeg(n+1);

    for(int i=0; i<m; i++){
        ll x,y;
        cin>> x >> y;
        adj[x].push_back(y);
        indeg[y]++;
    }

    queue<ll> q;
    for(ll nd=1; nd<=n; nd++){
        if(indeg[nd] == 0){
            q.push(nd);
        }
    }

    while(!q.empty()){
        ll nd = q.front();
        q.pop();

        for(int nxt: adj[nd]){
            if(--indeg[nxt] == 0){
                q.push(nxt);
            }
        }
    }
    ll start = 1;
    while(start<=n && indeg[start]==0) start++;
    if(start > n){
        o1("IMPOSSIBLE");
        return;
    }

    

    vector<int> vis(n+1,0);
    vector<int> par(n+1);
    q.push(start);
    int end = -1;
    while(!q.empty()){
        int nd = q.front();        
        cout << nd << endl;
        q.pop();

        for(int nxt: adj[nd]){
            cout << nd << nxt << endl;
            if(nxt == start){                
                end = nd;
                q = {};
                break;
            }
            if(!vis[nxt]){
                cout << nxt << ' ' << nd << endl;
                par[nxt] = nd;
                vis[nxt] = true;
                q.push(nxt);
            }
        }
    }

 //   oArray(par, n+1);
   // o1(end);

    if(end == -1){
        o1("chuddi");
        return;
    }

    vector<ll> res = {start};

    while(end != start){
        res.push_back(end);
        end = par[end];
    }
    res.push_back(start);
    reverse(res.begin(), res.end());
    o1(res.size());
    oArray(res, res.size());

    
}


int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    sol();
}