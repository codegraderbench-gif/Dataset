#include <iostream>
#include <math.h>
using namespace std;

int main(){
int n;
cin>>n;

int b=n;
int a=0;
while(b>0){
a*=10;
a+=b%10;
b/=10;
}
if(a==n)cout<<1;
else cout<<0;
}

