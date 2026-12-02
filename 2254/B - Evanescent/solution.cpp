#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        int runs = 1;
        for (int i = 1; i < n; i++)
            if (s[i] != s[i - 1])
                runs++;
        int ans = INT_MAX;
        for (int i = 1; i <= n - 2; i++) {
            int L = (s[i - 1] != s[i]);
            int R = (s[i] != s[i + 1]);
            int N = (s[i - 1] != s[i + 1]);
 
            ans = min(ans, runs - L - R + N);
        }
 
        cout << ans << "
";
    }
 
    return 0;
}