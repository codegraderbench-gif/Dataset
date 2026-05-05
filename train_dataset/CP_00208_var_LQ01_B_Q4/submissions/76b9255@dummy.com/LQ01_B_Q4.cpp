#include <iostream>
using namespace std;
int main(){
int n,r;
cin>>n>>r;
long  double a,b,c;

a=1;
b=1;
c=1;
for(int i=r+1;i<=n;i++){

a*=i;
}
//for(int i=1; i<=r;i++){

//b*=i;
//}
for(int i=1; i<=n-r;i++){

c*=i;
}
cout<<a/(b*c);
}
