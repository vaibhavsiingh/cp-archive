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

void sol(){
    ll n,k,q;
    cin >> n >> k >> q;

    vector<vector<ll>> grid(n+1, vll(k));

    for(ll i=1; i<=n; i++){
        for(ll j=0; j<k; j++){
            ll x;
            cin >> x;
            grid[i][j] = grid[i-1][j]|x;
        }
    }

    while(q--){
        ll m;
        cin >> m;
        ll u = 1, d = n;
        bool sabBadhiya = true;
        while(m--){
            ll c, v;
            char s;
            cin >> c >> s >> v;
            if(!sabBadhiya) continue;
            c--;
          
            if(s == '<'){
                if(grid[u][c] >= v){
                    sabBadhiya = false;
                    continue;
                }

                ll l = u, r = d;
                while(l < r){
                    ll md = l + (r-l+1)/2;

                    if(grid[md][c] < v){
                        l = md;
                    }
                    else{
                        r = md-1;
                    }
                }
                d  = l;
            }
            else{
                if(grid[d][c] <= v){
                    sabBadhiya = false;
                    continue;
                }
                ll l = u, r = d;
                while(l < r){
                    ll md = l + (r-l)/2;

                    if(grid[md][c] > v){
                        r = md;
                    }
                    else{
                        l = md+1;
                    }
                }
                u = l;
            }
        }
        if(!sabBadhiya || u > d) o1(-1);
        else o1(u);

    }

}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    
        sol();
    
}