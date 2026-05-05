#include<iostream>
#include<cmath>
using namespace std;

int main(){
	long long int n;
	cin>>n;
 	long long int m=n;
	if(n%10==0){cout<<0;return 0;}
	int i=0;
	while(m>0){
		i++;m/=10;
	}
	for(int j=1;j<=(i/2);j++){
		if((long long int)((n%(long long int)pow(10,j))/(long long int)pow(10,j-1))==(n/(long long int)pow(10,i-j))%10){}	
		else {cout<<0;return 0;}
	}
	cout<<1;
	
}
