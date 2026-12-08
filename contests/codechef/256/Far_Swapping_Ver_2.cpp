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

const ll MOD = 998244353;

void sol(){
    ll n;
    cin  >> n;
    vll a(n);
    iArray(a,n);

    vll pos(n+2, INT_MAX);
    pos[0] = -1;

    for(int i=0; i<n; i++){
        pos[a[i]] = i;
    }
    
    vector<vll> dp(n+1, vll(n+1,0));
    dp[1][1] = 1;
    for(int i=2; i<=n; i++){
        vll sm(n+2);
        for(ll j=0; j<=n; j++){
            sm[j+1] = (sm[j]+dp[i-1][j])%MOD;
        }
        for(int k=1; k<=i; k++){
            if(pos[i-1] < pos[i]){            
                dp[i][k] = sm[k];
                //for(int j=1; j<=k-1; j++) dp[i][k] = (dp[i][k] + dp[i-1][j]) % MOD;
            }
            else{
                dp[i][k] = (sm[i] - sm[k] + MOD) %MOD;
               // for(int j=k; j<i; j++) dp[i][k] = (dp[i][k] + dp[i-1][j]) % MOD;
            }            
        }
        
        
    }
    
    //oArray(dp[n], n+1);
    ll sm = 0;
    for(ll i=0; i<=n; i++){
        sm = (dp[n][i] + sm) % MOD;
    }
    o1(sm);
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