
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;

    cin >> n;
    vector<int> set1(n);

    for (int i = 0; i < n; i++) {
        cin >> set1[i];
    }

    cin >> m;
    vector<int> joint(m);

    for (int i = 0; i < m; i++) {
        cin >> joint[i];
    }

    sort(set1.begin(), set1.end());
    sort(joint.begin(), joint.end());

    vector<int> answer;

    int i = 0, j = 0;

    while (i < n && j < m) {
        if (set1[i] == joint[j]) {
            if (answer.empty() || answer.back() != set1[i]) {
                answer.push_back(set1[i]);
            }

            i++;
            j++;
        }
        else if (set1[i] < joint[j]) {
            i++;
        }
        else {
            j++;
        }
    }

    for (int x : answer) {
        cout << x << " ";
    }

    return 0;
}