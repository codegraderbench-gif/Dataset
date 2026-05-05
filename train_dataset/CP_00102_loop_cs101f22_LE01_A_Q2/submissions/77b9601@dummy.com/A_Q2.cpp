#include<simplecpp>
main_program{
int n,temp=1,reversed_number,remainder;
cin>>n;
temp=n;
while(n>0){
remainder=n%10;
reversed_number=reversed_number*10+remainder;
n/=10;}
if(temp==reversed_number)
cout<<"1";
else cout<<"0";
}

