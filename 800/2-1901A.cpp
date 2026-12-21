#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    int ans = a[0] - 0;
    for (int i = 1; i < n; i++){
        ans = max(ans, a[i] - a[i-1]);
    }

    ans = max(ans, 2*(x - a[n-1]));

    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) solve();

    return 0;
}