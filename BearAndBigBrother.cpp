#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
    if(a>=b){
        cout<<1;
    }
    else{
        int count=1;
        while(3*a<=2*b){
            count++;
            a=3*a;
            b=2*b;
        }
        cout<<count;
    }
}