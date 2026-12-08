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

vector<int> subtreesize;
vector<int> depth;

void dfs(int nd, int par, vector<vll>& adj){
    int sz = 1;
    for(int nxt: adj[nd]){
        if(nxt == par) continue;
        depth[nxt] = depth[nd]+1;
        dfs(nxt, nd, adj);
        sz += subtreesize[nxt];
    }
    subtreesize[nd] = sz;
}

void sol(){
    ll n, k;
    cin >> n >> k;

    vector<vll> adj(n+1);
    for(int i=0; i<n-1; i++){
        ll x,y;
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }

    subtreesize.resize(n+1);
    depth.resize(n+1);

    dfs(1, 0, adj);

    vector<ll> cost(n+1);

    for(int i=1; i<=n; i++){
        cost[i] = -subtreesize[i] + depth[i] + 1; 
    }

    sort(cost.begin()+1, cost.end(), greater<ll>());

    long long ans = 0;
    for(int i=1; i<=k; i++) ans += cost[i];
    o1(ans);

}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    sol();
}