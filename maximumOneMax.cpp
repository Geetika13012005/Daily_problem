#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int getScore(vector<int> a, int k) {
        int n = a.size();
        vector<int> freq(n + 1, 0);
        vector<int> f(n);

        int mex = 0;

        for (int i = 0; i < n; i++) {
            freq[a[i]]++;

            while (freq[mex] > 0) {
                mex++;
            }

            f[i] = mex;
        }

        sort(f.begin(), f.end(), greater<int>());

        return f[k - 1];
    }

    void solve() {
        int n, k;
        cin >> n >> k;

        vector<int> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        int original = getScore(a, k);
        int best = original;

        int x = -1, y = -1;

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {

                swap(a[i], a[j]);

                int score = getScore(a, k);

                if (score > best) {
                    best = score;
                    x = i;
                    y = j;
                }

                swap(a[i], a[j]);
            }
        }

        if (best == original) {
            cout << -1 << '\n';
        } else {
            cout << x + 1 << " " << y + 1 << '\n';
        }
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    Solution sol;

    while (t--) {
        sol.solve();
    }

    return 0;
}