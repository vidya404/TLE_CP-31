#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>vec(n);
        for(int i=0;i<n;i++){
            cin>>vec[i];
        }
        if(vec[0]==1){
            int flag=0;
        for(int i=1;i<n-1;i++){
            if(vec[i]>vec[i-1] && vec[i]>vec[i+1]){
                flag=1;
                swap(vec[i],vec[i+1]);
            }
            else if(vec[i+1]>vec[i]){
                flag=1;
            }
            
        }
        if(flag==1){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    else{
        cout<<"NO"<<endl;
    }

    }
}