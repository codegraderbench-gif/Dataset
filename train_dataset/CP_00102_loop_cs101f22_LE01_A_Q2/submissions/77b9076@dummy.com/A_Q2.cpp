#include<iostream>
#include<math.h>
using namespace std;

int main(){
int a,b,i,rem,c,n;
i=0;
cin>>a;
c=a;
b=a;
n=0;
while(1>0){
b=b/10;
i=i+1;
if(b==0){break;}

}
for(int x=i-1;x>=0;x--){
rem=a%10;
a=a/10;
n=n+rem*pow(10,x);
}
if(n==c){cout<<"1";}
else{cout<<"0";}
}
