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
    vector<int> size;

    UnionFind(int n){
        parent.resize(n);
        rank.resize(n, 0);
        size.resize(n,1);

        for(int i=0; i<n; i++){
            parent[i] = i;
        }
    }

    int find(int nd){
        if(nd != parent[nd]) parent[nd] = find(parent[nd]);
        return parent[nd];
    }

    bool merge(int x, int y){
        int px = find(x), py = find(y);

        if(px == py) return false;
        if(rank[px] < rank[py]) parent[px] = py, size[py]+=size[px];
        else if(rank[px] > rank[py]) parent[py] = px, size[px]+=size[py];
        else{
            rank[px]++;
            parent[py] = px;
            size[px]+=size[py];
        }
        return true;
    }
};


void sol(){
    ll n,m;
    i2(n,m);
    UnionFind u(n+1);

    int mx_sz = 1;
    ll num_comp = n;
    
    while(m--){
        int x,y;
        cin >> x >> y;
        if(u.merge(x,y)) num_comp--;
        mx_sz = max({mx_sz, u.size[u.find(x)], u.size[u.find(y)]});
        o2(num_comp, mx_sz);
    }
}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    sol();
}