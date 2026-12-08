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

    vector<int> pos(n+2,INT_MAX);
    vector<int> constraint(n+2,0);
    pos[0] = -1;    
    for(int i=0; i<n; i++){
   //     cout << i << ' ' << a[i] << endl;
        pos[a[i]] = i;
        if(pos[a[i]+1] < i) constraint[a[i]] = 1;        
    }
    // oArray(pos, n+1);
    // oArray(constraint, n+1);
    priority_queue<ll, vll, greater<ll>> pq;
    for(int i=1; i<=n; i++) if(!constraint[i]) pq.push(i);

    while(!pq.empty()){
        ll nd = pq.top();
        pq.pop();

        cout << nd << ' ';
        if(constraint[nd-1]) pq.push(nd-1);
    }
    cout << '\n';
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