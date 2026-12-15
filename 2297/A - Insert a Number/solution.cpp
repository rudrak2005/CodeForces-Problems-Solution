#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    long long x;
    cin >> n >> x;
    
    long long M = 0;       
    long long S = 0;        
    long long sum_max = 0;  
    
    for (int i = 0; i < n; i++) {
        long long a;
        cin >> a;
        M = max(M, a);
        S += M;
        sum_max += max(M, x);
        
        long long cost0  = x + sum_max;       
        long long costi  = S + max(M, x);    
        
        cout << max(cost0, costi) << " ";
    }
    cout << "
";
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}