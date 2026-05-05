#include<simplecpp>
main_program{
	int n;
	cin>>n;
        int negative;
	int positive;
	int even;
	int odd;

	if(n==negative && n==even){
		cout<<n/2<<endl;
	}
	if(n==negative && n==odd){	
		cout<<n*n<<endl;
	}
	if(n==positive && n==even){
		cout<<n/3<<endl;
	}
	if(n==positive && n==odd){
		cout<<n*n*n<<endl;
	}
	if(n==0){
		cout<<00<<endl;
	}

}
