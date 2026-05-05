#include<iostream>
#include<math.h>
using namespace std;
long double j(int i){
long double b=1;
while(i>1){
b=1/(b*i--);
}
return b;
}
int main(){
int n;
float x,a;
 long double fx=0;
cin>>a>>x>>n;

for(int i=0;i<=n;i++){
switch (i%4){

case 0:fx+=pow(x-a,i)*sin(x)*j(i);break;
case 1:fx+=pow(x-a,i)*cos(x)*j(i);break;
case 2:fx+=pow(x-a,i)*(-sin(x))*j(i);break;
case 3:fx+=pow(x-a,i)*(-cos(x))*j(i);break;

}

}
cout<<fixed;
cout.precision(6);
cout<<fx<<" "<<fabs(sin(x)-fx);
}
