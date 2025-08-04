#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,s;
        cin>>n>>s;
        vector<int>vec(n);
        for(int i=0;i<n;i++){
            cin>>vec[i];
        }
            if(s>vec[0] && s<vec[n-1]){
                int m=min(vec[n-1]-s,s-vec[0]);
                int p=max(s-vec[0],vec[n-1]-s);
                cout<<m*2+p<<endl;
            }
           else if(vec[n-1]>s ){
                cout<<vec[n-1]-s<<endl;
            }
           else if(s>=vec[n-1] ){
                cout<<s-vec[0]<<endl;
            }
            
        }
    }
