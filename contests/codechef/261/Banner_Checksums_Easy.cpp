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
    ll n, m; i2(n, m);
    vector<int> RX(n), CX(m);
    int a, b;
    for(auto &x : RX) {
        cin >> x >> a >> b;
    }
    for(auto &x : CX) {
        cin >> x >> a >> b;
    }

    int sr = 0, sc = 0;
    for(int x : RX) sr ^= x;
    for(int x : CX) sc ^= x;
    if(sr != sc){ 
        o1(-1);
        return;
    }

    vector<vector<int>> A(n, vector<int>(m, 0));
    for(ll i = 0; i < n - 1; i++){
        for(ll j = 0; j < m - 1; j++){
            A[i][j] = (i + j) & 1;
        }
    }


    vector<int> c(n - 1), d(m - 1);
    for(ll i = 0; i < n - 1; i++){ 
        int p = RX[i];
        for(ll j = 0; j < m - 1; j++) {
            p ^= A[i][j]; c[i] = p;
        }
    }
    for(ll j = 0; j < m - 1; j++){
        int p = CX[j];
        for(ll i = 0; i < n - 1; i++) p ^= A[i][j]; d[j] = p;
    }

    auto isConst = [](vector<int> &v){
        for(int x : v) {
            if(x != v[0]) return false;
        }
        return true;
    };

    auto okFlip = [&](vector<int> &v, int k){
        v[k] ^= 1;
        bool r = !isConst(v);
        v[k] ^= 1;
        return r;
    };

    bool cc = isConst(c), dc = isConst(d);
    if(cc && dc) A[0][0] ^= 1;
    else if(cc){
        int j = okFlip(d, 0) ? 0 : 2;
        A[0][j] ^= 1;
    }
    else if(dc){
        int i = okFlip(c, 0) ? 0 : 2;
        A[i][0] ^= 1;
    }

    for(ll i = 0; i < n - 1; i++){
        int p = RX[i];
        for(ll j = 0; j < m - 1; j++) p ^= A[i][j];
        A[i][m - 1] = p;
    }
    for(ll j = 0; j < m; j++){
        int p = CX[j];
        for(ll i = 0; i < n - 1; i++) p ^= A[i][j];
        A[n - 1][j] = p;
    }

    string out;
    out.reserve(2 * n * m);
    for(ll i = 0; i < n; i++){
        for(ll j = 0; j < m; j++){
            out += char('0' + A[i][j]);
            out += (j + 1 < m ? ' ' : '\n');
        }
    }
    cout << out;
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