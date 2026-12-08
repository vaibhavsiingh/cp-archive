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
    ll n,t;
    cin >> n >> t;

    if(t < n || t >= 2*n){
        o1("NO");
        return;
    }
    o1("YES");

    ll cmplx = t-n+1;
    ll smpl = n-cmplx;

    ll curr = 1;
    for(; curr<=smpl; curr++) cout << curr << ' ' << curr << ' ';

    vector<ll> ans(cmplx*2+5);
    int curr_c = curr;
    for(int idx=3; idx<ans.size() && curr_c <= n; idx+=2){
        ans[idx] = curr_c++;
    }

    for(int idx=0; idx<ans.size() && curr <=n; idx++){
        if(ans[idx]!=0) continue;
        ans[idx] = curr++;
    }

    for(int x: ans){
        if(x!=0) cout << x << ' ';
    }
    cout << endl;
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