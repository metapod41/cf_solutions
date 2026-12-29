#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        string x;
        cin>>x;

        int ind = 0;

        for(int i = 0; i<x.length(); i++){
            if(x[i]-'0'>=5){
                int j = i-1;
                while(j>=0&&x[j
                ]=='4'){
                    j--;
                }
                if(j!=-1){
                    x[j] = ((x[j]-'0')+1)+'0';
                    for(int k = j+1; k < x.length(); k++){
                        x[k]='0';
                    }

                }
                else{
                    x.insert(x.begin(),'1');
                    for(int k = 1; k < x.length(); k++){
                        x[k]='0';
                    }
                }
            }
        }
        cout<<x<<endl;
    }
}