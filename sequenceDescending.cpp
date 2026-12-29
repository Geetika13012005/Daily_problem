
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    vector<int> ans;

    while (t--) {
        int n;
        cin >> n;

        int mn = INT_MAX;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            mn = min(mn, x);
        }

        if (mn < n) {
            ans.push_back(n);
        }
        else {
            ans.push_back(0);
        }
    }

    for (int x : ans) {
        cout << x << '\n';
    }

    return 0;
}
