
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long cT, cH, cU;
        cin >> cT >> cH >> cU;

        long long ans;

        if (cT > cU + 2 * cH) {
            ans = 2 * cT + 3 * cH + 2 * cU + 1;
        } 
        else {
            ans = 2 * cT + 3 * cH + 3 * cU - min(cT, cU);
        }

        cout << ans << '\n';
    }

    return 0;
}
