#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
struct Lab {
    long long a, b, c;
};
 
void solve() {
    int n;
    long long k;
    cin >> n >> k;
 
    vector<Lab> labs(n);
    long long low = 4e18;
    for (int i = 0; i < n; ++i) {
        cin >> labs[i].a >> labs[i].b >> labs[i].c;
        low = min(low, labs[i].a + labs[i].b + labs[i].c);
    }
 
    auto check = [&](long long target) -> bool {
        long long total_ops = 0;
        for (int i = 0; i < n; ++i) {
            long long a = labs[i].a, b = labs[i].b, c = labs[i].c;
            long long s = a + b + c;
            if (s >= target) continue;
 
            if (a == b && b == c) {
                return false;
            }
 
            long long need = target - s;
            if (a <= b && b <= c) {
                long long setup = (b - a) + 1;
                if (a < b) {
                    setup = min(setup, (c - b) + 1);
                }
                if (setup > (k - total_ops - need) / 2) return false;
                need += 2 * setup;
            }
 
            if (need > k - total_ops) return false;
            total_ops += need;
        }
        return true;
    };
 
    long long high = low + k + 5;
    long long ans = low;
 
    while (low <= high) {
        long long mid = low + (high - low) / 2;
        if (check(mid)) {
            ans = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
 
    cout << ans << "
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