#include <iostream>
#include <cmath>

int main(){
using namespace std;
int m,i=0,n,k=0,dig=1;
cin >> n;
m=n;

while(m>0){
m=n;
m=m/pow(10,dig);
dig=dig +1;
}
dig=dig-2;

while(dig>=0){
i=n%10;
n=(n-n%10)/10;
k=k+i*pow(10,dig);
dig--;
}
cout<<k;
return 0;
}
