#include<iostream>
using namespace std;
int fibo(int n){if(n==1){return 0;}
		else if(n==2){return 1;}
		else return fibo(n-1)+fibo(n-2);}
int main(){int n;
     cin>>n;
double a=0;
for(int i=1;i<n;i++){a=a+(1.0/fibo(i+1));}
cout<<fixed;
cout.precision(5);
double b,c=3.35989;
b=abs(a-c)/c;
cout<<a;
cout<<endl<<b;
}
