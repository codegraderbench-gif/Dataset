#include <iostream>
#include <stdlib.h>
using namespace std;
int main(){
int n;
cin>>n;
int curr1=1,curr2=1,prev1=0;
double sn=0, k,error;
const double psi=3.35989;
for(int i=2;i<=n;i++){
curr1=curr1+prev1;
k=1.0/curr2;
prev1=curr2;
curr2=curr1;
//k=1.0/curr2;
sn+=k;
}
if(n==2){sn=1;}
error=(abs(sn-psi))/psi;
cout<<fixed;
cout.precision(5);
cout<<sn<<endl;
cout<<error;
}
