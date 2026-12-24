#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        string s;
        cin>>s;

        bool clock = false;
        bool anti = false;

        for(int i = 0; i < n; i++){
            if(s[i]=='<'){
                clock = true;
            }
            else if(s[i]=='>'){
                anti = true;
            }
        }
        if(clock&&anti){
            int ans = 0;
            s+=s[0];
            for(int i = 0; i < n; i++){
                if(s[i]=='-'||s[i+1]=='-'){
                    ans++;
                }
            }
            cout<<ans<<endl;
        }
        else{
            cout<<n<<endl;
        }
    }
}