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

#define real_idx(i) ((i)-1)/2

const ll MOD = 1000000007;

void sol(){
    string s;
    cin >> s;

    string t = "%$";
    for(char c: s) t+= c, t+= '$';
    t+= '^';

    int n = t.size();
    vector<int> dp(n,1);
    int l=0,r=1;
    for(int i=1; i<n-1; i++){
        if(i<=r){
            dp[i] = min(r-i, dp[l+(r-i)]);
        }
        while(t[i-dp[i]] == t[i+dp[i]]){
            dp[i]++;
        }
        if(i+dp[i] > r){
            l = i-dp[i];
            r = i+dp[i];
        }
    }
    int L = s.size();
vector<int> ans(L, 1);
for(int i=1; i<n-1; i++){
    int radius = dp[i]-1;
    if(radius == 0) continue;
    int pos = i + radius;
    if(pos % 2 != 0) pos--;      // snap to nearest letter position
    int idx = real_idx(pos);     // FIX: no extra -1 — real_idx(pos) is already correct here
    if(idx >= 0 && idx < L) ans[idx] = max(ans[idx], radius);
}
for(int j=L-1; j>=1; j--) ans[j-1] = max(ans[j-1], ans[j]-2);

    oArray(ans, ans.size());
    
}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    sol();
}