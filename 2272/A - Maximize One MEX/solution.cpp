#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n + 1);
    vector<int> pos(n);
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        pos[a[i]] = i;
    }
 
    int p = n - k + 1;
    vector<bool> in_prefix(n, false);
    int max_idx = 1;
 
    for (int i = 1; i <= p; ++i) {
        in_prefix[a[i]] = true;
        if (a[i] > a[max_idx]) {
            max_idx = i;
        }
    }
 
    int x = 0;
    while (x < n && in_prefix[x]) {
        ++x;
    }
 
    if (x == p) {
        cout << -1 << "
";
    } else {
        cout << max_idx << " " << pos[x] << "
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