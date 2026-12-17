
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    vector<string> answers;

    while (t--) {
        string s;
        cin >> s;

        string ans = "";

        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '0') {
                string temp = s;
                temp.erase(i, 1);

                string best = "";

                for (int j = 0; j < temp.size(); j++) {
                    if (temp[j] == '1') {
                        string result = temp;
                        result.erase(j, 1);

                        if (best == "" || result < best) {
                            best = result;
                        }
                    }
                }

                if (ans == "" || best > ans) {
                    ans = best;
                }
            }
        }

        answers.push_back(ans);
    }

    for (string x : answers) {
        cout << x << '\n';
    }

    return 0;
}
