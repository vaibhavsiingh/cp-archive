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

int recurse(int nd, int par, vector<vector<ll>>& adj, int& mx, int init){
    int cnt = init;
    int cinit = (adj[nd].size() == 1);
    for(ll nxt: adj[nd]){
        if(nxt == par) continue;
        cnt += recurse(nxt, nd, adj, mx, cinit);
    }    
    mx = max(mx, cnt);
    return (adj[nd].size() == 1);
}

void sol(){
    ll n;
    cin >> n;
    vector<vector<ll>> adj(n+1);

    for(ll i=0; i<n-1; i++){
        ll x,y;
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }

    if(n <= 3){
        o1(0);
        return;
    }

    int cnt = 0;
    for(int nd=1; nd<=n; nd++){
        if(adj[nd].size() == 1) cnt++;
    }
    int mx = 1;
    recurse(1, 0, adj, mx, 0);

    o1(cnt - mx);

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