#include<simplecpp>
main_program{
	int n;
	cin>>n;
	if(-1000>=n && n>=1000){
		cout<<"INVALID OUTPUT";
	}
	if(n<0 && n%2==0){
		cout<<n/2<<endl;}
	if (n<0 && n%2!=0){
		cout<<n*n<<endl;}
	if(n>0 && n%2==0){
		cout<<n/3<<endl;}
	if(n>0 && n%2!=0){
		cout<<n*n*n<<endl;}
	if(n==0){
			cout<<"00"<<endl;
			}
			cout<<"enter a number"<<n<<endl;
			}
