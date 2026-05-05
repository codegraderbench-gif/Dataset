#include<simplecpp>
main_program{
int n,r;
long double num=1,denom=1,res;
cin>>n>>r;
int a=n;
while(n>r){
num=num*n;
n--;
}
int c=a-r;
while(c>1){
denom=denom*(c);
c--;
}
res=num/denom;
cout<<res;
}

