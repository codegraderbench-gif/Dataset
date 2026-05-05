#include<iostream>
#include<math.h>

using namespace std;

int main(){
	int n;
	cin>>n;
	int n1=n;
	int n2=n;
	int c=0;
	while(n1>0){
		n1=n1/10;
		c++;


	}
	int c2=0;
	int i;
	int n3=0;
	int n4;
	c=c-1;
	while(n2>0 && c>=0){
		n4=n2%10;
		n2=n2/10;
		n3=n3+(pow(10,c)*n4);
		c--;

	}
	
	if(n==n3){
		cout<<"1";
	}
	else{
		cout<<"0";
	}
	
		
	

}