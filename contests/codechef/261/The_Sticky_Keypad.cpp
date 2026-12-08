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
    string s;
    ll d;
    cin >> s >> d;
    char D = '0' + d;
    ll L = s.size();

    ll i = -1;
    for (ll k = 0; k < L; k++) {
        if (s[k] == D) { i = k; break; }
    }
    if (i == -1) { 
        o1(s);
        return;
    }

    char m = (d != 0) ? '0' : '1';

    for (ll j = i; j >= 0; j--) {
        for (char e = s[j] + 1; e <= '9'; e++) {
            if (e == D) continue;
            string r = s.substr(0, j);
            r += e;
            r += string(L - j - 1, m);
            o1(r);
            return;
        }
    }

    char lead = (d != 1) ? '1' : '2';
    string r = string(1, lead) + string(L, m);
    o1(r);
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