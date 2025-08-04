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
    vector<int>temp;
    temp.push_back(vec[0]);
    for(int j=1;j<n;j++){
      if(vec[j]>=vec[j-1]){
        temp.push_back(vec[j]);
      }
      else if(vec[j]<vec[j-1]){
        temp.push_back(vec[j]);
        temp.push_back(vec[j]);
      }
    }
    cout<<temp.size()<<endl;
    for(int k=0;k<temp.size();k++){
      cout<<temp[k]<<" ";
    }
    cout<<endl;


      }
    }