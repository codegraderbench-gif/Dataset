#include<simplecpp>
main_program{
	int n,k,i=1;
	cin>>n;
	repeat(i){
	if (n%2==0) cout<<"2"<<endl<<n/2;
	else if (n%3==0) cout<<"3"<<endl<<n/3;
	else if (n%k==0) cout<<k<<endl<<n/k;
	k=k+2;
i=i+1;}

}