#include<iostream>
#include<math.h>
using namespace std;
int main() {
int n,a=0,b,c,d,e;
cin >> n;
while(n!=0){
	n=n/10;
	a=a+1;}
for (int i=0;i<((a/2)+1);i++){b=(n/pow(10,i));d=b%10; c=(n/pow(10,(a-(i+1))));e=c%10;
if (d==e) continue;
else cout <<"0";break;
}
cout << "1";
	
}

