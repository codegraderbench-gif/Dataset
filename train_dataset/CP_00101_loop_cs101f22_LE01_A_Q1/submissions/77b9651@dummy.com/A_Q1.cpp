#include <iostream>
#include <cmath>
using namespace std;
int factorial (int m){
if (m==0) return 0;
int prod=1;

for (int i=n;i>0;i=i-1)
{
prod*=i;}
return prod;
}
}
 
int main(){
float x,a,y=0.0;
int n;
cin>>a>>x>>n;


for(int j=1; j<=n; j++){
y=y+(pow(x-a,2*j+1)*pow(-1,j+2))/factorial(2*j+1);
}
cout<< fixed;
cout<<y;
}
