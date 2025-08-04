#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        for(int i=1;i<=n;i++){
            if(i%2!=0){
                cout<<i<<" ";
            }  
            }
        for(int k=n;k>0;k--){
                if(k%2==0){
                    cout<<k<<" ";
                }
        }
        cout<<endl;
    }
    }
