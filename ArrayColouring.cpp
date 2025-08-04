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
         // parity ->even or odd nature
        int add,flag=0;
        for(int i=0;i<n;i++){
           int crew=vec[i];
           add=0;
        for(int j=0;j<n;j++){
            if(j!=i){
            add+=vec[j];  
            }
        }
       // cout<<crew<<" "<<add;
         if(crew%2==0 && add%2==0 || crew%2!=0 && add%2!=0){
            flag=1;
            break;
         }
        }
        if(flag==1){
            cout<<"YES"<<endl;
        }
        else{
        cout<<"NO"<<endl;
        }

}
}