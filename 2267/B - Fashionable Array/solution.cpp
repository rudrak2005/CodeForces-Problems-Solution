#include <iostream>
#include <vector>
 
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    vector<int> cnt(101, 0);
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        cnt[x]++;
    }
 
    vector<int> ans;
    ans.reserve(n);
    while ((int)ans.size() < n) {
        for (int x = 100; x >= 1; --x) {
            if (cnt[x] > 0) {
                ans.push_back(x);
                cnt[x]--;
            }
        }
    }
 
    for (int i = 0; i < n; ++i) {
        cout << ans[i] << (i + 1 == n ? '
' : ' ');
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