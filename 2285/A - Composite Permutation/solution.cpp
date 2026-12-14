#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>
 
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    if (n <= 3) {
        cout << -1 << "
";
        return;
    }
    vector<int> p(n);
    iota(p.begin(), p.end(), 1);
    swap(p[0], p[3]);
    for (int i = 0; i < n; ++i) {
        cout << p[i] << (i + 1 == n ? "" : " ");
    }
    cout << "
";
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