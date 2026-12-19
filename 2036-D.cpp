#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n , m;
        cin>>n>>m;

        vector<string> mat(n);
        for(int i = 0; i < n; i++){
            cin>>mat[i];
        }

        int count = 0;
        int top = 0;
        int bottom = n-1;
        int left = 0;
        int right = m-1;

        while(top<=bottom&&left<=right){  
            string res = "";

            for(int i = left; i<=right; i++){
                res+=mat[top][i];
            }

            for(int i = top+1; i<=bottom; i++){
                res+=mat[i][right];
            }

            for(int i = right-1; i>=left; i--){
                res+=mat[bottom][i];
            }

            for(int i = bottom-1; i>=top+1; i--){
                res+=mat[i][left];
            }

            res+=res.substr(0,3);

            for(int i = 0; i+3<res.length(); i++){
                if(res.substr(i,4)=="1543"){
                    count+=1;
                }
            }

            top++;
            bottom--;
            left++;
            right--;
        }
        cout<<count<<endl;
    }
}