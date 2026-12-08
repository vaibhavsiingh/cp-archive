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

bool try_kuhn(int b, vector<vector<int>>& gals, vector<bool>& used, vector<int>& mt){
    if(used[b]) return false;
    used[b] = true;
    for(int g: gals[b]){
        if(mt[g] == -1 || try_kuhn(mt[g], gals, used, mt)){
            mt[g] = b; 
            return true;
        }
    }
    return false;
}

void sol(){
    ll n,m,k;
    cin >> n >> m >> k;

    vector<vector<int>> gals(n+1);
    for(int i=0; i<k; i++){
        ll x,y;
        cin >> x >> y;
        gals[x].push_back(y);
    }

    vector<int> mt(m+1, -1);
    vector<bool> used(n+1, false);
    for(int i=1; i<=n; i++){
        used.assign(n+1, false);
        try_kuhn(i, gals, used, mt);
    }

    int sz = 0;
    for(int g=1; g<=m; g++){
        if(mt[g] != -1){
            sz++;
        }
    }
    o1(sz);
    for(int g=1; g<=m; g++){
        if(mt[g] != -1){
            o2(mt[g], g);
        }
    }

}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    sol();
}