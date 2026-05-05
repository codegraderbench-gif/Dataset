#include <iostream>
using namespace std;
int main()
{
int n,i,d;
cin>>n;
i=2;
while(i<n&&n>0){
d=n%i;
if(d==0){cout<<i<<endl;}
i++;
}
}
