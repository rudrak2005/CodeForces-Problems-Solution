#include <iostream>
#include <cmath>
#include <algorithm>
 
using namespace std;
 
void solve() {
    int l, r;
    cin >> l >> r;
 
    if (l > 0 || r < 0) {
        cout << r - l << "
";
    } else if (l + r == 0) {
        cout << 0 << "
";
    } else {
        cout << abs(l + r) - 1 << "
";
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