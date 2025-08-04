#include<bits/stdc++.h>
using namespace std;
int gcd(int a,int b){
    if(b==0){
        return a ;
    }
   return gcd(b,a%b);
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        int flag=0;
        for(int i=0;i<n-1;i++){
            for(int j=i+1;j<n;j++){
                if(gcd(a[i],a[j])<=2){
                    flag=1;
                }
            }
        }
        if(flag==0){
            cout<<"No"<<endl;
        }
        else{
            cout<<"Yes"<<endl;
        }
        

    }
}