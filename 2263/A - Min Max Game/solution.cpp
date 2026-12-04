#include <iostream>
#include <vector>
 
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    int ones = 0;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        ones += x;
    }
    if (ones >= (n + 1) / 2) {
        cout << "Bessie
";
    } else {
        cout << "Elsie
";
    }
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}