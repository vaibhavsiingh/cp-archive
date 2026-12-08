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

class RK{
public:
    int base = 67;
    
    vector<ll> perf;
    vector<ll> pow;

    RK(const string& s){
        int n = s.length();

        perf.resize(n+1);
        pow.resize(n+1);
        pow[0] =1;


        for(int i=0; i<n; i++){
            perf[i+1] = (perf[i]*base + s[i])%MOD;
            pow[i+1] = (pow[i]*base)%MOD;
        }        
    }

    ll hash(int l, int r){
        ll ans = (perf[r] - perf[l]*pow[r-l]) % MOD;
        ans = (ans + MOD)%MOD;
        return ans;
    }
};

void sol(){
    string s1;
    cin >> s1;
    string s = "$";
    for(char c: s1){
        s += c;
        s += '$';
    }
    string s2 = s;
    reverse(s2.begin(), s2.end());
    
    int n = s.length();
    int l=1, r=n;
    
    RK h(s), h2(s2);

    
    while(l<r){
        int md = l+(r-l)/2;
        bool found = false;
        for(int i=0; i+2*md<n; i++){
            int h1 = h2.hash(n-i-md, n-i);
            int h2 = h.hash(i+md+1, i+2*md+1);
            if(h1 ==  h2){
                found = true;
                break;
            }
        }
        if(found){
            l=md+1;
        }
        else{
            r=md;
        }
    }
    l--;
    string enc_ans;
    for(int i=0; i+2*l<n; i++){
        int h1 = h2.hash(n-i-l, n-i);
        int h2 = h.hash(i+l+1, i+2*l+1);
        if(h1 ==  h2){
            enc_ans = s.substr(i, 2*l+1);
            break;
        }
    }

    string ans;
    for(char c: enc_ans){
        if(c!='$') ans += c;
    }
    o1(ans);


}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    sol();
}