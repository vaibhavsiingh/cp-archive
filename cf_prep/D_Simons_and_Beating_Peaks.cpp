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
    ll n;
    cin >> n;
    vll a(n);
    iArray(a,n);

    vll q = {-a[0]};
    vll lds(n, 1);
    for(int i=1; i<n; i++){
        auto itr = lower_bound(q.begin(), q.end(), -a[i]);
        if(itr == q.end()) q.push_back(-a[i]);
        else *itr = - a[i];

        itr = lower_bound(q.begin(), q.end(), -a[i]);
        lds[i] = itr - q.begin()+1;
    }

    q.assign(1, -a[n-1]);
    vll lis(n, 1);
    for(int i=n-1; i>=0; i--){
        auto itr = lower_bound(q.begin(), q.end(), -a[i]);
        if(itr == q.end()) q.push_back(-a[i]);
        else *itr = - a[i];

        itr = lower_bound(q.begin(), q.end(), -a[i]);
        lis[i] = itr - q.begin()+1;
    }

    ll mxLen = 1;
    for(int i=0; i<n; i++){
        mxLen = max(mxLen, lds[i] + lis[i] - 1);        
    }
    o1(n-mxLen);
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