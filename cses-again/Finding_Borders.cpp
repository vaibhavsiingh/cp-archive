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
    string s;
    cin >> s;

    int n = s.size();

    string t = s;
    
    s.push_back('1');
    s += t;

    int l=0, r=0;
    int nn = s.length();
    vector<int> z(nn);
    for(int i=1; i<nn; i++){
        if(i < r){
            z[i] = min(r - i, z[i-l]);
        }
        for(; i+z[i] < nn && s[i+z[i]] == s[z[i]]; z[i]++);
        if(i+z[i] > r){
            l = i, r = i+z[i];
        }
    }
    // for(int x: z) cout << x << ' ';
    // cout << endl;
    
    for(ll i=nn-1; i> nn-n; i--){
        if(z[i] == nn - i){
            cout << nn - i << ' ';
        }
    }


}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    sol();
}