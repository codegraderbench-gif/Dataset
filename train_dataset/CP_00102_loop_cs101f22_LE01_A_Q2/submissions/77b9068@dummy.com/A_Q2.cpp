#include <iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	int num=n;
	int rev=0;
	while(n>=1){
	rev+=(n%10);
	rev*=10;
	n/=10;
	}
	rev/=10;
	if(num==rev){
	cout<<"1";
	}
	else{
	cout<<"0";
	}
}