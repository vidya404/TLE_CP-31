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
        unordered_map<int,int>mp;
        int i=0,j=0,maxi=0;
        while(j<n){
            mp[a[j]]++;
            if(a[i]>0){.......
                mp.clear();
                i++;
            }
            else{
            maxi=max(maxi,j-i+1);
            }
            j++;
        }
        cout<<maxi<<endl;

    }
}