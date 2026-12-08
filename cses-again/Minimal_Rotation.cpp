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


class StrHash{
public:
    static const int mod = 1e9+7;
    static const int base = 67;

    vector<int> pref;
    vector<int> pow;

    StrHash(string& s){
        int n = s.length();

        pref.resize(n+1);
        pow.resize(n+1);
        pow[0] = 1;

        for(int i=0; i<n; i++){
            pref[i+1] = ((ll)pref[i] * base + s[i]) % mod;
            pow[i+1] = ((ll)pow[i] * base) % mod;
        }        
    }

    // l..r-1
    ll get_hash(int l, int r){
        int ans = pref[r] - (ll)pref[l]*pow[r-l] % mod;
        ans = (ans + mod) % mod;
        return ans;        
    }

};

void sol(){
    
    string s;
    cin >> s;
    int n = s.length();
    s += s;

    StrHash h(s);

    int best = 0;
    
    for(int i=1; i<n; i++){
        int l=1,r=n+1;
        while(l<r){
            int md = l+(r-l)/2;
            if(h.get_hash(best, best+md) == h.get_hash(i, i+md)){
                l=md+1;
            }
            else{
                r=md;
            }
        }
      // cout << i+l << ' ' << best+l << endl;
        if(l==n+1) continue;
        if(s[i+l-1] < s[best+l-1]){
            best = i;
        }
    }

    o1(s.substr(best, n));

}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    sol();
}