#include<iostream>
using namespace std;
int main(){
	int a,c;
	cin>>a;
	c=a;
	int b=0;
	while(a>0){
		int d=a%10;
		b=b*10+d;
		a/=10;
	}
	if (b==c)
	{cout<<"1";
	}
	else{
		cout<<"0";
	}return 0;
			
}