#include <iostream>
#include <vector>
 
using namespace std;
 
const int MAXA = 200005;
vector<int> next_prime(MAXA);
 
void precompute() {
    vector<bool> is_prime(MAXA, true);
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i * i < MAXA; ++i) {
        if (is_prime[i]) {
            for (int j = i * i; j < MAXA; j += i) {
                is_prime[j] = false;
            }
        }
    }
 
    int last_p = 200003; // A prime > 200000
    for (int i = MAXA - 1; i >= 1; --i) {
        next_prime[i] = last_p;
        if (is_prime[i]) {
            last_p = i;
        }
    }
}
 
void solve() {
    int n;
    cin >> n;
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        cout << next_prime[a] << (i + 1 == n ? "" : " ");
    }
    cout << "
";
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    precompute();
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}