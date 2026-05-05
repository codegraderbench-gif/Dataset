#include<iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;
	while(n%2==0){
	cout<<"2";
	n/=2;
	break;
	}
	int k=3;
	while(n%k==0){
	cout<<k;
	n/=k;
	k+=2;
	break;
	}
return 0;
}

