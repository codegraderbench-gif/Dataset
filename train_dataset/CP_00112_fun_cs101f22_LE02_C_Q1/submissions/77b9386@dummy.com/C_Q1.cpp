#include<iostream>
using namespace std;
int main(){

int n;
cin>>n;
if(n<=0 || n%2==0){cout<<"0";}
else{
int j=1;

while(j<=n){
if(j==((n+1)/2)){int forget=1;
                 while(forget<=n){cout<<"*";
                     forget++;}
                }
else{
int i=1;
while(i<=n){
if(i==((n+1)/2)){cout<<"*";}
else{cout<<" ";}
i++;                } //while end

} //inside else loop closed
cout<<endl;j++;
 }                 //2nd while end 
 } //else end

}
