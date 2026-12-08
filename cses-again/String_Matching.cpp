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
    string s,p;
    cin >> s >> p;

    string zs;
    zs.reserve(p.size() + s.size() + 1);
    zs += p; zs += '$'; zs += s;
    ll n = zs.length();
    vector<ll> z(n);
    ll pl = p.length();
    ll l=0,r=0;
    for(ll i=1; i<n; i++){
        if(i<r) z[i] = min(r-i, z[i-l]);
        while(i+z[i] < n && zs[i+z[i]] == zs[z[i]]) z[i]++;
        if(r<i+z[i]){
            l = i;
            r = i+z[i];
        }
    }

    ll cnt = 0;
    for(ll i=pl+1; i<n; i++){
        if(z[i] == pl) cnt++;
    }
    o1(cnt);
}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    sol();
}