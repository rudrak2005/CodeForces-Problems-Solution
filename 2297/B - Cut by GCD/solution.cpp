#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t; cin >> t;
    while (t--) {
        long long a, b; cin >> a >> b;
        if (a == b) { cout << -1 << "
"; continue; }
 
        long long ans = LLONG_MAX, ra = a, rb = b;
 
        for (long long p = 2; p * p <= max(ra, rb); ++p) {
            long long pa = 1, pb = 1;              
            while (ra % p == 0) { ra /= p; pa *= p; }
            while (rb % p == 0) { rb /= p; pb *= p; }
            if (pa != pb)                          
                ans = min(ans, min(pa, pb) * p);
        }
 
        if (ra != rb) {                            
            if (ra > 1) ans = min(ans, ra);
            if (rb > 1) ans = min(ans, rb);
        }
        cout << ans << "
";
    }
}