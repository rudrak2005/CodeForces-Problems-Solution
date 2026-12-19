#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
 
    sort(a.rbegin(), a.rend());
 
    long long x = 0, y = 0;
    for (int e : a) {
        long long val = 1LL << e;
        if (x <= y) {
            x += val;
        } else {
            y += val;
        }
    }
 
    cout << x * y << "
";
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