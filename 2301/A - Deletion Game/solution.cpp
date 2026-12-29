#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
 
    bitset<101> seen, can;
    int ans = 0;
 
    for (int i = 0; i < n; i++) {
        if (can[a[i]]) ans++;     
        seen.set(a[i]);           
        can |= (seen << a[i]);    
    }
 
    cout << ans << "
";
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}