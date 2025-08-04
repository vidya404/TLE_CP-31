#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
   // s[0]=toupper(s[0]);
   if(s[0]>=97){
    s[0]=s[0]-32;
   }
   else{
    s[0]=s[0];
   }
    cout<<s;

}