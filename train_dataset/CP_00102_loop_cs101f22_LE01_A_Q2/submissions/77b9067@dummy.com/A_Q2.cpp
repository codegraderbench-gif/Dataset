#include<simplecpp>
main_program{
int n,x;
cin>>n;
x=n;
int reverse=0;
while(n!=0){
int remainder;
remainder=n%10;
reverse=reverse*10+remainder;
n=n/10;}
if(reverse==x){cout<<"1";}
else{ cout<<"0";}
}
