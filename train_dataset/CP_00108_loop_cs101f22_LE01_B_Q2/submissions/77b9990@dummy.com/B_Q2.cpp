#include<iostream>
using namespace std;

int main (){
	int n;
	cin>>n;

	int digit;
	int rev=0;
	while (n>0){
		digit = n%10;
		rev=rev+digit;
		n=n/10;
		if(n>0){rev=rev*10;}
	}

	cout<<rev;
}
