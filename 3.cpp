#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        vector<int> a(n) , b(n);

        for(int i = 0; i < n; i++){
            cin>>a[i];
        }
        for(int i = 0; i < n; i++){
            cin>>b[i];
        }

        int count = 0;
        vector<vector<int>> ans;

        for(int i = 0; i < n-1; i++){
            int j = i;
            for(int k = i+1; k < n; k++){
                if(a[k]<a[j]||(a[k]==a[j]&&b[k]<b[j])){
                    j=k;
                }
            }
            if(i!=j){
                swap(a[i],a[j]);
                swap(b[i],b[j]);
                ans.push_back({i+1,j+1});
            }
        }
        bool ok = true;
        for(int i = 1; i < n; i++){
            if(a[i]<a[i-1]||b[i]<b[i-1]){
                ok = false;
                break;
            }
        }
        if(!ok){
            cout<<-1<<endl;
        }
        else{
            cout<<ans.size()<<endl;
            for(int i = 0; i < ans.size(); i++){
                cout<<ans[i][0]<<" "<<ans[i][1]<<endl;
            }
        }
    }
}