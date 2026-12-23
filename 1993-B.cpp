#include<bits/stdc++.h>
using namespace std;

int main(){
    long long t;
    cin>>t;

    while(t--){
        long long n;
        cin>>n;

        vector<long long> a(n);
        for(long long i = 0; i < n; i++){
            cin>>a[i];
        }

        long long mo = -1;

        vector<long long> ev;
        for(long long i = 0; i < n; i++){
            if(a[i]%2==0){
                ev.push_back(a[i]);
            }
            else if(a[i]>mo){
                mo=a[i];
            }
        }

        if(mo==-1 || ev.size()==0){
            cout<<0<<endl;
            continue;
        }

        sort(ev.begin(),ev.end());

        long long res = ev.size();

        for(long long i = 0; i < ev.size(); i++){
            if(ev[i]<mo){
                mo+=ev[i];
            }
            else{
                res+=1;
                break;
            }
        }

        cout<<res<<endl;
    }
}