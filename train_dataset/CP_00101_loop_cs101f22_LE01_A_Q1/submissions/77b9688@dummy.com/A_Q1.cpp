#include <iostream>
#include <cmath>

using namespace std;
int fact(int q){
int fac=1;
for(int s=1;s<=q;s++){
fac=fac*s;
}
return fac;
}

int main(){ 
float a,x; int n;
cin>>a>>x>>n;
float sum=0.0; float f;
for(int i=0;i<=n;i++){
if(i%4==0){f=sin(a);}
else if(i%4==1){f=cos(a);}
else if(i%4==2){f=-sin(a);}
else if(i%4==3){f=-cos(a);}

sum=sum+pow(x-a,i)/fact(i)*f;
}
cout<<sum;
}
