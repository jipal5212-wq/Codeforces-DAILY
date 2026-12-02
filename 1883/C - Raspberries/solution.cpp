#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        int ans = k, ct = 0;
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            if (x % 2 == 0) ct++;
            if (x % k == 0) ans = 0;
            ans = min(ans, k - x % k);
        }
        if (k == 4) {
            if (ct >= 2) ans = 0;
            else if (ct == 1) ans = min(ans, 1);
            else ans = min(ans, 2);
        }
        cout << ans << endl;
    }
    return 0;
}