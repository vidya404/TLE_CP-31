#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
        vector<int>arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        int crax=0,dam=0;
        for(int i=0;i<n;i++){
            if(arr[i]==1){
            crax=i;
            break;
            }
        }
        for(int i=0;i<n;i++){
            if(arr[i]==1){
            dam=max(i,dam);
            }
        }
        int ans=dam-crax+1;
        if(ans<=x){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }

    }
}