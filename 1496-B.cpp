
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n, k;
        cin >> n >> k;

        vector<long long> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        sort(a.begin(), a.end());

        long long mexi = 0;
        long long maxi = a[n - 1];

        for (int i = 0; i < n; i++) {
            if (a[i] == mexi) {
                mexi++;
            }
        }

        if (k == 0) {
            cout << n << endl;
            continue;
        }

        if (mexi == maxi + 1) {
            cout << n + k << endl;
            continue;
        }

        long long newe = (mexi + maxi + 1) / 2;

        bool found = false;

        for (int i = 0; i < n; i++) {
            if (a[i] == newe) {
                found = true;
                break;
            }
        }

        if (found) {
            cout << n << endl;
        }
        else {
            cout << n + 1 << endl;
        }
    }

    return 0;
}
