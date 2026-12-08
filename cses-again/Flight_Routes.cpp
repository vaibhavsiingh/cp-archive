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
    int n,m,k;
    cin >> n >> m >> k;
    
    vector<vector<pll>> adj(n+1);//, rev_adj(n+1);

    for(int i=0; i<m; i++){
        ll x,y,z;
        cin >> x >> y >> z;        
        adj[x].push_back({y,z});    
        //rev_adj[y].push_back({x,z});        
    }
    // priority_queue<pll, vector<pll>, greater<pll>> pq;
    // vector<long long> dist(n+1, LLONG_MAX);
    // dist[n] = 0;
    // pq.push({0, n});
    // while(!pq.empty()){
    //     auto [d, nd] = pq.top();
    //     pq.pop();
    //     if(dist[nd] < d) continue;

    //     for(auto [nxt, w]: rev_adj[nd]){
    //         if(d+w < dist[nxt]){
    //             dist[nxt] = d+w;
    //             pq.push({d+w, nxt});
    //         }
    //     }
    // }

    priority_queue<pll, vector<pll>, greater<pll>> pq;
    vector<ll> ans;
    pq.push({0, 1});
    vector<int> cnt(n+1);
    
    while(!pq.empty() && cnt[n] < k){
        auto [d, nd] = pq.top();
        pq.pop();
        // cout << d << ' ' << nd << endl;
        if(cnt[nd] >= k) continue;
        cnt[nd]++;
        if(nd == n){
            ans.push_back(d);
        }
        for(auto [nxt, w] : adj[nd]){
            pq.push({d+w, nxt});
        }
        
    }
    oArray(ans, k);
    
}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    sol();
}