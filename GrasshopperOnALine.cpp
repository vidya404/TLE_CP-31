#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int x,k;
        cin>>x>>k;
        if(k>x){
            cout<<1<<endl;
            cout<<x<<endl;
        }
        else{
            if(x%k==0 && k%2!=0){
                cout<<2<<endl;
                cout<<x-(k+1)<<" "<<k+1<<endl;
            }
            else if(x%k==0 && k%2==0){
                cout<<2<<endl;
                cout<<x-(k+1)<<" "<<k+1<<endl;
            }
            else{
                 cout<<1<<endl;
                 cout<<x<<endl;
            }
        }
    }
}