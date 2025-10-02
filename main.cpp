#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    freopen("subset.inp", "r", stdin);
    freopen("subset.out", "w", stdout);
    int n, k; 
    cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; ++i){
        cin >> a[i];
    }
    cin >> k;
    bool found = false;
    for(int mask = 1; mask < (1 << n); ++mask) {
        int sum = 0;
        vector<int> index;
        for(int i = 0; i < n; ++i) {
            if(mask & (1 << i)) {
                sum += a[i];
                index.push_back(a[i]);
            }
        }
        if(sum == k) {
            found = true;
            for(int x : index) {
                cout << x << " ";
            }
            cout << "\n";
            break;
        }
    }
    if(!found) cout << "Empty\n";
    return 0;
}