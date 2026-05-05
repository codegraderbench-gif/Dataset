#include<iostream>
#include<cmath>
using namespace std;
int main(){
int n;cin>>n;
int m= log10(n)+1 ;int i=m;
int k= pow(10,i);int b=1;
for(int j=1;j<=m/2;j++)
{int k= pow(10,i);int a=m-i+1;i--;
int l= pow(10,a);b=b*1;
if(n%k!=n%l){b=0;}
}
cout<<b;}
 
