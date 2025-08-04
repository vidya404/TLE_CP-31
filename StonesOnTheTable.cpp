#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,count=0;
    cin>>n;
    vector<char>vec(n);
    for(int i=0;i<n;i++){
        cin>>vec[i];
    }
     // elements erase krne ke baad vector ka size bhi change hoga isliye n nhi use krenge 
   // vec.size() use krenge
    int i=0;
    while(i<vec.size()-1){
        if(vec[i]==vec[i+1]){
            vec.erase(vec.begin()+i+1);
            count++;
        }
        else{
            i++;
        }
    }
    cout<<count;

    }
