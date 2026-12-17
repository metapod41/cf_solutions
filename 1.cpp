#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    string s, t;
    cin >> s >> t;

    vector<int> ab, ba;

    for (int i = 0; i < n; i++) {
        if (s[i] == t[i]) continue;

        if (s[i] == 'a') ab.push_back(i);
        else ba.push_back(i);
    }

    if ((ab.size() + ba.size()) % 2 == 1) {
        cout << -1 << '\n';
        return 0;
    }

    vector<pair<int, int>> ans;

    while (ab.size() >= 2) {
        int i = ab.back(); ab.pop_back();
        int j = ab.back(); ab.pop_back();
        ans.push_back({i + 1, j + 1});
    }

    while (ba.size() >= 2) {
        int i = ba.back(); ba.pop_back();
        int j = ba.back(); ba.pop_back();
        ans.push_back({i + 1, j + 1});
    }

    if (!ab.empty() && !ba.empty()) {
        int i = ab.back();
        int j = ba.back();

        ans.push_back({i + 1, i + 1});
        ans.push_back({i + 1, j + 1});
    }

    cout << ans.size() << '\n';
    for (auto [i, j] : ans) {
        cout << i << " " << j << '\n';
    }
}