#include<bits/stdc++.h>
using namespace std;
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
        vector<int>b;
        vector<int>c;
        int maxi=0;
        for(int i=0;i<n;i++){
            maxi=max(maxi,a[i]);
            }
            for(int i=0;i<n;i++){
                if(a[i]==maxi){
                c.push_back(a[i]);
            }
            else{
                b.push_back(a[i]);
            }
        }
        if(b.size()>0 && c.size()>0){
        cout<<b.size()<<" "<<c.size()<<endl;
        for(int k=0;k<b.size();k++){
            cout<<b[k]<<"  ";
        }
        cout<<endl;
        for(int p=0;p<c.size();p++){
            cout<<c[p]<<" ";
        }
        cout<<endl;
    }
    else{
        cout<<"-1"<<endl;;
    }
    }
}