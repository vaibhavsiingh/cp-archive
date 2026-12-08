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

const ll MAXN = 3e5+5;

int spf[MAXN];

void sol(){
    ll n,x;
    cin >> n >> x;
    vll a(n);

    iArray(a,n);
    

    unordered_map<ll, ll> primes;

    

    for(ll num: a){
        ll init_val = num;     
        while(num != 1){
            int p = spf[num];
            primes[p] += init_val;
            while(num % p == 0) num /= p;          
        }
    
    }
    

    ll ans = 0;
    ll num = x;
    while(num != 1){
        int p = spf[num];
        ans = max(ans, primes[p]);
        while(num % p == 0) num /= p;
    }
    o1(ans);

}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    ll t;
    cin >> t;
    iota(spf, spf+MAXN, 0);

    for(ll i=2; i<MAXN; i++){
        if(spf[i] != i) continue;        
        for(ll nxt = i*i; nxt<MAXN; nxt+=i){
            if (spf[nxt] == nxt) spf[nxt] = i;
        }
    }

    for(ll i = 0; i < t; i++) {
        sol();
    }
}