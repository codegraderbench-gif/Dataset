#include <iostream>
using namespace std;

int main(){
	long long int n,m;
	cin>>n;
	while(n>0){
		int temp=n%10;
		n/=10;
		m+=temp;
		m*=10;
		
	}
	cout<<(m/10);
	return 0;
}