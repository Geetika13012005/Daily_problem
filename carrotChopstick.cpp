
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    vector<int> ans(t);

    for (int tc = 0; tc < t; tc++) {
        int n, m;
        cin >> n >> m;

        vector<int> freq(m + 1, 0);

        for (int i = 0; i < n; i++) {
            int a;
            cin >> a;
            freq[a]++;
        }

        vector<pair<int, int>> best(m + 2, {0, -1});

        for (int i = m; i >= 1; i--) {
            best[i] = best[i + 1];

            if (freq[i] > best[i].first) {
                best[i] = {freq[i], i};
            }
        }

        int result = 0;
        int greater = 0;

        for (int x = 1; x <= m; x++) {

            int extra = (2 * x <= m) ? freq[2 * x] : 0;

            result = max(result, freq[x] + greater + extra);

            int mx = best[x + 1].first;
            int idx = best[x + 1].second;

            if (idx == 2 * x) {
                mx = 0;

                for (int j = x + 1; j <= m; j++) {
                    if (j != 2 * x) {
                        mx = max(mx, freq[j]);
                    }
                }
            }

            result = max(result, freq[x] + mx);

            greater += freq[x];
        }

        ans[tc] = result;
    }

    // Print all answers sequentially
    for (int i = 0; i < t; i++) {
        cout << ans[i] << '\n';
    }

    return 0;
}
