#include <iostream>
#include <vector>
 
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    const int MAXN = 200001;
    vector<bool> is_prime(MAXN + 1, true);
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i * i <= MAXN; i++) {
        if (is_prime[i]) {
            for (int j = i * i; j <= MAXN; j += i) {
                is_prime[j] = false;
            }
        }
    }
 
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        cout << (is_prime[n + 1] ? "YES
" : "NO
");
    }
 
    return 0;
}