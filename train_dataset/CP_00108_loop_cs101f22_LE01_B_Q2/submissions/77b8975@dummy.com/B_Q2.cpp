#include<simplecpp>
main_program{
int n;
cin>>n;
while(n%10==0){
n=n/10;}
do{
cout<<n%10;
n=(n-(n%10))/10;}
while(n!=0);
}
