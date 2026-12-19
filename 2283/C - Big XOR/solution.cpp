#include <iostream>
#include <vector>
 
using namespace std;
 
void solve() {
    int n;
    cin >> n;
 
    int p = 0;
    while ((1 << p) <= n) {
        p++;
    }
 
    int cur = 0;
    for (int i = 1; i <= n; i++) {
        cur ^= i;
    }
 
    vector<int> d(n + 1, 0);
    for (int b = p; b >= 1; b--) {
        if (((cur >> b) & 1) == 0) {
            int x = 1 << (b - 1);
            d[x] = 1;
            cur ^= x ^ (x << 1);
        }
    }
 
    for (int i = 1; i <= n; i++) {
        cout << d[i] << (i == n ? '
' : ' ');
    }
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}