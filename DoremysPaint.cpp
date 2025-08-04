#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;

    while(t--){
        int n ;
        cin>>n;
        vector<int>vec(n);
        for(int i=0;i<n;i++){
            cin>>vec[i];
        }
        unordered_map<int, int>mp;

        for(auto&it:vec){
            mp[it]++;
        }
        //first->second
         // 1 -> 4
         // 2 -> 1
       
        bool flag = true; 

        for(auto &it:mp){
            if(it.second == 1){
                flag = false;
                break;
            }
        }
        if(vec.size()<=2){
            flag = true;
        }
        if(vec.size() == 3){
            if(vec[0] == vec[1] || vec[1] == vec[2] || vec[0] == vec[2]){
                flag = true;
            }
        }
        if(flag==true){
             cout<<"Yes"<<endl;
        } else {
            cout<<"No"<<endl;
        }
    }
    return 0;

}

   
