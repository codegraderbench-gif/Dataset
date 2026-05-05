#include<simplecpp>
main_program{
int n,i;
cin>>n;
if (n%2==0)
cout<<"2";
for(int i=3; i<n){
if (n%i==0)
cout<<i;
n/=i;
i+=2;
}
}
