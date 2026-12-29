#include <iostream>
#include <algorithm>
using namespace std;
 
void solve() {
    long long nrw, m;
    cin >> nrw >> m;
    long long x, y;
    cin >> x >> y;
    
  
    long long d = min({x - 1, nrw - x, y - 1, m - y});
    
    string gres;
    if (d == 0) {
        gres = "Alice";
    } else if ((nrw * m) % 2 == 0) {
        gres = "Alice";
    } else {
        gres = "Bob";
    }
    
    cout << gres << "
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