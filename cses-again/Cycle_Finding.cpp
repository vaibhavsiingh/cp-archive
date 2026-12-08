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
const int INF = 1e9;

void sol(){
    int n, m;
    cin >> n >> m;
    vector<vector<int>> edges(m, vector<int>(3));

    for(int i=0; i<m; i++){
        for(int x=0; x<3; x++) cin >> edges[i][x];
    }
    
    vector<long long> dist(n+1, 0);    
    
    vector<int> par(n+1);
    int nd = -1;
    for(int i=0; i<n; i++){        
        for(auto& e: edges){
            long long x = e[0], y = e[1], d = e[2];
            if(dist[x]+d < dist[y]){                                
                par[y] = x;                 
                dist[y] = dist[x]+d;
                if(i == n-1) nd = y;
            }
        }
    }
    if(nd == -1){
        o1("NO");
        return;
    }
    o1("YES");
    for(int i=0; i<=n; i++) nd = par[nd];

    vector<int> path{{nd}};
    int p = par[nd];
    while(p != nd){
        path.push_back(p);
        p = par[p];
    }
    path.push_back(p);
    reverse(path.begin(), path.end());
    oArray(path, path.size());
}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    sol();
}