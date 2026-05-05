#include <simplecpp>
main_program{
int n,s,p;
cin>>n;
int a=n;s=0;
while(a!=0){
p=a%10;
s=p+s*10;a=a/10;}
if(s==n){cout<<"1"<<endl;}
else{cout<<"0"<<endl;}
}
