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

int solve(vector<ll>& a, ll l, ll k){
    ll n = a.size();
    int cnt_smaller = 0;
    for(int i=l; i<n; i++){
        if(a[i] <= k){
            cnt_smaller++;
        }
        if(cnt_smaller >= (i-l+2)/2){
            return i;
        }
    }
    return -1;
}

void sol(){
    ll n,k;
    i2(n,k);

    vll a(n);
    iArray(a,n);

    ll x1 = solve(a, 0, k);    
    //cout << x1 << endl;
    {
        if(x1 != -1){
            ll x2 = solve(a, x1+1, k);
            if(x2 != -1 && x2 <n-1){
                o1("YES1");
                return;
            }
        }
    }

    {        
        if(x1 != -1){
            int cnt_smaller = 0;
            ll x2 = -1;
            for(int i=n-1; i>x1+1; i--){
                if(a[i] <= k){
                    cnt_smaller++;
                }
                if(cnt_smaller >= (n-1-i+2)/2){
                    x2 = i;
                    break;
                }
            }
            if(x2 != -1){
                o1("YES2");
                return;
            }
        }
    }

    reverse(all(a));
    x1 = solve(a, 0, k);
    {
        if(x1 != -1){
            ll x2 = solve(a, x1+1, k);
            if(x2 != -1 && x2 < n-1){
                o1("YES3");
                return;
            }
        }
    }

    o1("NO");
    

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