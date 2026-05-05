#include<iostream>
#include<cmath>
using namespace std;
int main()
{
float n,x,a,b=0.0;
cin>>n;
int i=1;
int facval=1;
repeat(2*n) {
repeat((2*n)-1) {
facval=facval*i;
i=i+1;
}
a=((pow(-1,i+1)*(pow(x,(2*i)-1)))/facval;
b=b+a;
n=n+1;
}
cout<<b-sinx;
} 

