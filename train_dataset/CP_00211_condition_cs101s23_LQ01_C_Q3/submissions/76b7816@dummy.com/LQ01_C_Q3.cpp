#include <simplecpp>
main_program{
	long int n;
	cin>>n;
	if(n==0)cout<<n<<n<<endl;
	if(n!=0){
	if(n<0&&n%2==0)cout<<n/2<<endl;
	if(n<0&&n%2!=0)cout<<n*n<<endl;
	if(n>0&&n%2==0){
		float x;
		x=n/3.0;
		cout<<x<<endl;
	}
	if(n>0&&n%2!=0)cout<<n*n*n<<endl;
	}
	
}

