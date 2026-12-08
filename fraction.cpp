
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int n, m;
        cin >> n >> m;

        string s, t;
        cin >> s >> t;

        int cntS[26] = {0};
        int cntT[26] = {0};

        // Count characters in numerator
        for (char c : s) {
            cntS[c - 'a']++;
        }

        // Count characters in denominator
        for (char c : t) {
            cntT[c - 'a']++;
        }

        // The final numerator must contain exactly "six"
        string target = "six";
        int cntTarget[26] = {0};

        for (char c : target) {
            cntTarget[c - 'a']++;
        }

        bool possible = true;

        // Check whether numerator = denominator + "six"
        for (int i = 0; i < 26; i++) {
            if (cntS[i] != cntT[i] + cntTarget[i]) {
                possible = false;
                break;
            }
        }

        cout << (possible ? "YES" : "NO") << '\n';
    }

    return 0;
}
