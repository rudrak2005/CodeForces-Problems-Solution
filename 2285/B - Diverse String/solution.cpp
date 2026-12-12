#include <iostream>
#include <string>
#include <algorithm>
 
using namespace std;
 
void solve() {
    long long n, k;
    cin >> n >> k;
    string s;
    cin >> s;
 
    long long c0 = count(s.begin(), s.end(), '0');
    long long c1 = n - c0;
 
    long long maj = max(c0, c1);
    long long min_cnt = min(c0, c1);
 
    long long take = min(k, min_cnt);
    maj += take;
    min_cnt -= take;
 
    long long ans = 1 + (maj * (maj + 1)) / 2 + (min_cnt * (min_cnt + 1)) / 2;
    cout << ans << "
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