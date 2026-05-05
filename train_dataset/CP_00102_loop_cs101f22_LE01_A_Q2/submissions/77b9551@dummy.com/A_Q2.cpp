#include<iostream>
#include<math.h>
using namespace std;
int main(){
int n;
cin>>n;
for(int i=1;i<=n;i++){
	int x,y;
	y=pow(10,i);
	x=n%y;
		if(x==0) {
	while(n%10!=0){
                int term;
                term=n%10;
		for(int j=i;j>=1;j--){
		int term2,a=0;
		term2=term * pow(10,j);
		a=a+term2;
                n=n/10;

		if(a==n){ cout<<"1";}
		else {cout<<"0";}
		}
	}
}
}
}
