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


class Node{
    public:
    bool isEnd = false;
    vector<Node*> next;
    
    Node(){
        next.resize(26, nullptr);
    }
};

Node* root;
void addWord(string& s){
    int n = s.length();
    Node* ptr = root;
    for(int i=n-1; i>=0; i--){
        if(!ptr->next[s[i]-'a']) ptr->next[s[i]-'a'] = new Node;
        ptr = ptr->next[s[i]-'a']; 
    }
    ptr->isEnd = true;
}



void sol(){
    string s;
    cin >> s;
    int k;
    cin >> k;
    
    root = new Node();

    for(int i=0; i<k; i++){
        string s1;
        cin >> s1;
        addWord(s1);
    }
    int n = s.length();
    vector<int> dp(n+1);
    dp[0] = 1;

    for(int i=0; i<n; i++){
        Node* ptr = root;
        int idx = i;
        while(ptr && idx >= 0){
            ptr = ptr->next[s[idx]-'a'];
            if(ptr && ptr->isEnd){
                dp[i+1] = (dp[i+1] + dp[idx])%MOD;
            }
            idx--;            
        }        
    }
    o1(dp[n]);
}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    sol();
}