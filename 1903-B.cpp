
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        vector<vector<int>> m(n, vector<int>(n));

        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                cin >> m[i][j];
            }
        }

        vector<int> a(n);

        for(int i = 0; i < n; i++){
            a[i] = (1LL << 30) - 1;

            for(int j = 0; j < n; j++){
                if(i != j){
                    a[i] &= m[i][j];
                }
            }
        }

        bool valid = true;

        for(int i = 0; i < n; i++){
            for(int j = i + 1; j < n; j++){
                if((a[i] | a[j]) != m[i][j]){
                    valid = false;
                    break;
                }
            }

            if(!valid) break;
        }

        if(!valid){
            cout << "NO" << endl;
            continue;
        }

        cout << "YES" << endl;

        for(int i = 0; i < n; i++){
            cout << a[i] << " ";
        }

        cout << endl;
    }
}
