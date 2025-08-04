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
        int mini=INT_MAX,flag=0;
        for(int i=0;i<n-1;i++){
            if(vec[i+1]<vec[i]){
                flag=1;
                break;
            }
            else{
            mini=min(mini,abs(vec[i+1]-vec[i]));
            }
        }
        if(flag==0){
        cout<<(mini/2)+1<<endl;   
        }
        else{
            cout<<0<<endl;
        }
    }
}