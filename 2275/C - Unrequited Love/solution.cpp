#include <iostream>
#include <vector>
 
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
 
    int m = n - 4;
    vector<int> val(m);
    for (int i = 0; i < m; ++i) {
        val[i] = a[i] + a[i + 2] - a[i + 4];
    }
 
 
    const int OFFSET = 30000;
    static int freq[60005];
    
    long long ans = 0;
    for (int i = 0; i < m; ++i) {
        int cur = val[i] + OFFSET;
        long long valid = freq[cur];
        if (i >= 2 && val[i - 2] == val[i]) valid--;
        if (i >= 4 && val[i - 4] == val[i]) valid--;
        
        ans += valid;
        freq[cur]++;
    }
 
    
    for (int i = 0; i < m; ++i) {
        freq[val[i] + OFFSET] = 0;
    }
 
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