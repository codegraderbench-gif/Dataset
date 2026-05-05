#include<iostream>

using namespace std;
int main(){
int n,i,d=0;
cin>>n;
i=n;
while(i>0){
   int rem=i%10;
   d=d*10+rem;
   i/=10;
   }
 if(n==d) cout<<"1";
 else cout<<"0";
 }  
