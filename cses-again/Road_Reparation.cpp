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

class UnionFind{
public:
    vector<int> parent;
    vector<int> rank;

    UnionFind(int n){
        parent.resize(n);
        rank.resize(n, 0);

        for(int i=0; i<n; i++){
            parent[i] = i;
        }
    }

    int find(int nd){
        if(nd != parent[nd]) parent[nd] = find(parent[nd]);
        return parent[nd];
    }

    void merge(int x, int y){
        int px = find(x), py = find(y);

        if(px == py) return;
        if(rank[px] < rank[py]) parent[px] = py;
        else if(rank[px] > rank[py]) parent[py] = px;
        else{
            rank[px]++;
            parent[py] = px;
        }
    }
};

struct Edge{
    int a;
    int b;
    ll w;    
};

void sol(){
    ll n,m;
    cin >> n >> m;

    vector<Edge> edges;
    for(int i=0; i<m; i++){
        int a,b,c;
        cin >> a >> b >> c;
        edges.push_back(Edge{a,b,c});
    }

    sort(all(edges), [](Edge a, Edge b){
        if(a.w ==  b.w) return a.a < b.a;
        else return a.w < b.w;
    });

    UnionFind u(n+1);
    ll cst = 0;
    for(Edge& e: edges){
        auto [a,b,w] = e;
        if(u.find(a) == u.find(b)) continue;
        cst = cst+ w;
        u.merge(a,b);
    }
    int x = u.find(1);
    for(int nd = 2; nd<=n; nd++){
        if(u.find(nd) != x){
            o1("IMPOSSIBLE");
            return;
        }
    }
    o1(cst);
}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    sol();
}