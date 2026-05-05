#include<simplecpp>
main_program{
	int n,k=2;
	cin>>n;

if(n%k==0)cout<<k<<endl;
	while(n%k==0){n=n/k;}
k=k+1;
repeat(n){
if(n%k==0)cout<<k<<endl;
	while(n%k==0){n=n/k;}
k=k+2;}
}	