#include<iostream>
#include<math.h>
using namespace std;
int main(){
int n;
int j=0;
cin>>n;
int i=1;
int a=n;
int l=10;
while (pow(10,i)<n){i++;}
i=i-1;if (i>=2){int p=i;
for (int k=1;k<((p/2)+1);k++){
int t=pow(10,k); int s=pow(10,i);
int z;int d=a/s;
if (a%l==0) {z=a/l;l=l*10;} else z=a; 
if( (z%10)==(a/s)) {j++;} else break;
i=i-1;a=a-(a%t)-s*d;
}
int q=pow(10,j);
int w=1;
while (pow(10,w)<n){w++;}
w=w-1;
if (j==(w/2)) cout<<"1";
else cout<<"0";

}}
