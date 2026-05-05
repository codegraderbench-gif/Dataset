#include<simplecpp>
main_program{
	int n;
	cin>>n;
	if(n<0){if(n%2==0){float  k=n/2;cout<<k;}else{float  k=n*n;cout<<k;}}
	else if(n>0){if(n%2==0){float k=n/3;;cout<<k;}else{float k=pow(n,3);cout<<k;}}
	
	else{cout<<"00";}}
