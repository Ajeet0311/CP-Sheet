#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
 
    if (k == 1){
        bool sorted = true;
        for (int i = 1; i < n; i++){
            if (a[i] < a[i-1]){
                sorted = false;
                break;
            }
        }
 
        if (sorted) cout << "yes";
        else cout << "no";
    }
    else cout << "yes";
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) solve();

    return 0;
}