#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
 
    int max_kept = 0;
    for (int i = 0; i < n; ++i) {
        int kept = 0;
        for (int j = 0; j < n; ++j) {
            if (a[j] % a[i] == 0) {
                ++kept;
            }
        }
        max_kept = max(max_kept, kept);
    }
 
    cout << n - max_kept << '
';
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