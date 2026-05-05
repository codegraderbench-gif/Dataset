#include<bits/stdc++.h>
using namespace std;



int main(){
	
	long long int n;
	cin>>n;
	int flag =1;;
	while(n>9){
		long long int k = log10(n);
		k = pow(10,k);
		if(n/k != n%10){flag = 0; break;}
		n = n%k;
		n/=10;
		
	}
	cout<<flag;
	return 0;

}