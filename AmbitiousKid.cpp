#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>vec(n);
    for(int i=0;i<n;i++){
        cin>>vec[i];
    }
    int carol=abs(vec[0]);
    for(int i=0;i<n;i++){
        carol=min(carol,abs(vec[i]));  
    }
    cout<<carol;
}