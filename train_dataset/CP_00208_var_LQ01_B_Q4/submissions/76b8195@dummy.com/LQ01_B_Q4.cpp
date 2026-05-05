#include<simplecpp>
main_program{
long double n,r;
cin>>n>>r;
long double x=1;
int i=r+1,j=1;
while(j<=(n-r )){

x=x/j;
j++;

}

while(i<=n ){

x=x*i;
i++;

}

cout<<x;

}