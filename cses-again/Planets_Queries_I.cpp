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

void sol(){
    int n,q;
    cin >> n >> q;
    
    vector<vector<int>> dp(n+1, vector<int>(30));
    
    for(ll i=1; i<=n; i++){
        cin >> dp[i][0];
    }

    for(int lvl=1; lvl<30; lvl++){
        for(int nd=1; nd<=n; nd++){
            dp[nd][lvl] = dp[dp[nd][lvl-1]][lvl-1];
        }
    }

    // for(ll nd=1; nd<=n; nd++){
    //     oArray(dp[nd], 3);
    // }

    while(q--){
        int x,k;
        i2(x,k);
    //    o2(x,k);
        int lvl = 29;        
        while(lvl >= 0){
            int nm = (1<<lvl);
            if(k>=nm){
      //          o1(lvl);
                k -= nm;
                x = dp[x][lvl];
            }
            lvl--;
        }
        o1(x);
    }
}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    sol();
}