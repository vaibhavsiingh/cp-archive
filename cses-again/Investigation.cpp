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
    i2(n,m);

    vector<vector<pll>> adj(n+1);
    for(ll i=0; i<m; i++){
        ll x,y,z;
        cin >> x >> y >> z;
        adj[x].pb({y,z});
    }

    priority_queue<pll, vector<pll>, greater<pll>> pq;
    pq.push({0,1});

    vll cost(n+1, LLONG_MAX), cnt(n+1, LLONG_MAX),  mn(n+1), mx(n+1, LLONG_MAX);
    cost[1] = 0;
    cnt[1] = 1;
    mn[1] = 0;
    mx[1] = 0;
    while(!pq.empty()){
        auto [d, nd] = pq.top();
        pq.pop();

        if(cost[nd] < d) continue;

        for(auto [nxt, w]: adj[nd]){
            if(cost[nxt] == LLONG_MAX || cost[nxt] > cost[nd]+w){
                cost[nxt] = cost[nd] + w;
                cnt[nxt] = cnt[nd];
                mn[nxt] = mn[nd]+1;
                mx[nxt] = mx[nd]+1;
                pq.push({cost[nxt], nxt});
            }
            else if(cost[nxt] == cost[nd]+w){
                cnt[nxt] = (cnt[nxt] + cnt[nd])%MOD;
                mn[nxt] = min(mn[nd]+1, mn[nxt]);
                mx[nxt] = max(mx[nd]+1, mx[nxt]);
              //  pq.push({cost[nxt], nxt});
            }
        }
    }
    // cout << mx.size();
    // cout << mx[4] << endl;
    cout << cost[n] << ' ' << cnt[n] << ' ' << mn[n] << ' ' << mx[n] << '\n';
}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    sol();
}