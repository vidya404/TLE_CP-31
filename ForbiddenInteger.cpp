#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k,x,sum=0;
        cin>>n>>k>>x;
        if(x!=1){
            cout<<"YES"<<endl;
            cout<<n<<endl;
            for(int i=1;i<=n;i++){
                cout<<1<<" "; 
            }
            cout<<endl;
        }
        else{
            if(k==1 || (k==2 && n%2!=0)){
                cout<<"NO"<<endl;
            }
            else{
                cout<<"YES"<<endl;
                if(n%2==0){
                    cout<<n/2<<endl;
                    for(int i=1;i<=n/2;i++){
                        cout<<2<<" ";
                    }
                    cout<<endl;
                }
                else{
                    cout<<(n-3)/2+1<<endl;
                    for(int i=1;i<=(n-3)/2;i++){
                        cout<<2<<" ";
                    }
                    cout<<3<<endl;
                }
            }
        }

    //     int flag=0,sum=0;;
    //     for(int j=k;j>=1;j--){
    //         if(j!=x){
    //         for(int i=1;i<=k;i++){
    //         int res=j*i;
    //         if(res<n){
    //             temp.push_back(j);
    //              sum+=j;
    //             if(sum==n){
    //                 flag=1;
    //                 break;
    //             }
    //         }
    //     }
    //     }
    // }
    //         if(flag==1){
    //             cout<<"YES"<<endl;
    //             cout<<temp.size()<<endl;
    //             for(int i=0;i<temp.size();i++){
    //                 cout<<temp[i]<<" ";
    //             }
    //             cout<<endl;
    //         }
    //         else{
    //             cout<<"NO"<<endl;
    //         }
     }
    }
