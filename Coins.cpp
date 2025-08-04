#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;
        // 2*X=N-K*Y
        //LHS=RHS
        //X=N/2,Y=0 || X=(N-K)/2,Y=1
        //odd-odd=even
            if(n%2==0 || (n-k)%2==0){
                cout<<"YES"<<endl;
            }
            else{
                cout<<"NO"<<endl;
            }
    }

}