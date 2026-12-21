#include <iostream>
 
using namespace std;
 
void solve() {
    long long n;
    cin >> n;
    long long x = n / 2;
    long long y = n - x;
    cout << x * y << "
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