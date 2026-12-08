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
    ll n;
    cin >> n;
    vll a(n);
    iArray(a,n);
    sort(a.begin(), a.end());

    vector<ll> pref(n+1);
    for(int i=0; i<n; i++){
        pref[i+1] = pref[i]+a[i];
    }

    ll mx = 0; 
    for(int cnt=0; cnt<=n; cnt++){
        ll sr;
        if(n - 2*cnt >=0){
            sr = pref[n] - pref[n-cnt];
        }
        else{
            sr = pref[cnt];
            mx = max(mx, pref[n]*cnt + sr *(n-2*cnt));
        }
   //     o2("sr",sr);
        mx = max(mx, pref[n]*cnt + sr *(n-2*cnt));
    }
    o1(mx);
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