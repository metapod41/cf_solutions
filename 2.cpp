#include<bits/stdc++.h>
using namespace std;

int sum(int a){
    int s = 0;
    int t = a;
    while(t!=0){
        int rem = t%10;
        s+=rem;
        t/=10;
    }
    return s;
}

int main(){
    int t;
    cin>>t;

    while(t--){
        int n , q;
        cin>>n>>q;

        vector<int> a(n+1);
        vector<int> freq(n+1);
        set<int> st;
        for(int i = 1; i <= n; i++){
            cin>>a[i];
            st.insert(i);
        }

        while(q--){
            int f;
            cin>>f;

            if(f==1){
                int l , r;
                cin>>l>>r;

                auto it = st.lower_bound(l);
                while(it!=st.end()&&*it<=r){
                    int ind = *it;

                    a[ind] = sum(a[ind]);
                    freq[ind]++;

                    if(freq[ind]==3){
                        it = st.erase(it);
                    }
                    else{
                        it++;
                    }
                }
            }
            else{
                int x;
                cin>>x;
                cout<<a[x]<<endl;
            }
        }
    }
}