#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n, p;
        cin >> n >> p;
 
        vector<int> a(n), b(n);
 
        for (int i = 0; i < n; i++)
            cin >> a[i];
        for (int i = 0; i < n; i++)
            cin >> b[i];
 
        vector<pair<int, int>> v;
 
        for (int i = 0; i < n; i++)
            v.push_back({b[i], a[i]});
        sort(v.begin(), v.end());
        long long ans = p;
        int informed = 1;
        for (auto x : v) {
            int cost = x.first;
            int share = x.second;
 
            if (cost >= p)
                break;
            int take = min(share, n - informed);
            ans += 1LL * take * cost;
            informed += take;
 
            if (informed == n)
                break;
        }
        ans += 1LL * (n - informed) * p;
        cout << ans << "
";
    }
 
    return 0;
}