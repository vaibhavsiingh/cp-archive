#include <bits/stdc++.h>
using namespace std;

/*
 * Complete the 'maxWaveSum' function below.
 *
 * The function is expected to return a STRING.
 * The function accepts following parameters:
 *  1. INTEGER n
 *  2. LONG ARRAY a
 */
string maxWaveSum(int n, vector<long long>& a) {
    // Write your code here
    
    long long ans = LLONG_MIN;
    for(int i=4; i<n; i++){        
        if(a[i] > a[i-1]){
            long long sm = a[i];
            for(int j=i-1; j>=0; j--){
                cout << i << ' ' << j << endl;
                sm += a[j];
                if(a[j] < a[j+1]) {
                    if(i-j+1 >= 5) ans = max(ans, sm);                    
                }
                else break;
                j--;
                if(j < 0) break;
                cout << i << ' ' << j << endl;
                sm += a[j];
                if(a[j] > a[j+1]){
                    if(i-j+1 >= 5) ans = max(ans, sm);                    
                }
                else break;
            }
        }
        else if(a[i] < a[i-1]){
            long long sm = a[i];
            for(int j=i-1; j>=0; j--){
                cout << i << ' ' << j << endl;
                sm += a[j];
                if(a[j] > a[j+1]) {
                    if(i-j+1 >= 5) ans = max(ans, sm);                    
                }
                else break;
                j--;
                if(j < 0) break;
                cout << i << ' ' << j << endl;
                sm += a[j];
                if(a[j] < a[j+1]){
                    if(i-j+1 >= 5) ans = max(ans, sm);                    
                }
                else break;
            }
        }
    }

    if(ans != LLONG_MIN) return to_string(ans);
    return "NONE";
}

int main() {
    int n;
    if (!(cin >> n)) return 0;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    cout << maxWaveSum(n, a) << endl;
    return 0;
}
