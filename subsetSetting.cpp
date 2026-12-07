
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        vector<int> freq(n + 1, 0);

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            freq[x]++;
        }

        int available = 0;
        int ans = 0;

        for (int i = 0; i <= n; i++) {
            // Add all occurrences of i
            available += freq[i];

            // We need at least one i and k elements
            if (freq[i] > 0 && available >= k) {
                available -= k;
                ans++;
            }
            else {
                break;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}