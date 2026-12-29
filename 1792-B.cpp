#include<bits/stdc++.h>
using namespace std;

int main(){
    long long t;
    cin>>t;

    while(t--){
        long long a1,a2,a3,a4;
        cin>>a1>>a2>>a3>>a4;

        long long tot = a1+a2+a3+a4;
        if(a1==0){
            if(tot>0){
                cout<<1<<endl;
                continue;
            }
            else{
                cout<<0<<endl;
                continue;
            }
        }

        long long confirm = a1+min(a2,a3);

        long long rem = 0;

        if(a2<=a3){
            rem=a3-confirm;
            if(rem<=0){
                confirm+=a3;
                confirm += min(a4,-1*rem);
                a4+=rem;
                if(a4>0){
                    confirm+=1;
                }
            }
            else{
                confirm+=confirm+1;
            }
        }
        else{
            rem=a2-confirm;
            if(rem<=0){
                confirm+=a2;
                confirm += min(a4,-1*rem);
                a4+=rem;
                if(a4>0){
                    confirm+=1;
                }
            }
            else{
                confirm+=confirm+1;
            }
        }
        
        cout<<confirm<<endl;
        
    }
}