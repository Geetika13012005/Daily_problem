
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    int k;

    cin >> s >> k;

    string ans = "";
    int count = 0;

    for (int i = s.size() - 1; i >= 0; i--) {

        if (s[i] == '-') {
            continue;
        }

        if (count == k) {
            ans += '-';
            count = 0;
        }

        ans += toupper(s[i]);
        count++;
    }

    reverse(ans.begin(), ans.end());

    cout << ans << endl;

    return 0;
}
