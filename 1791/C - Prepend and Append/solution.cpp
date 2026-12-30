#include <iostream>
#include <string>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;
 
        int l = 0, r = n - 1;
        while (l < r && s[l] != s[r]) {
            ++l;
            --r;
        }
        cout << (r - l + 1) << '
';
    }
    return 0;
}