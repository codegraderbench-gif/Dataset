#include<simplecpp>

main_program{
	int n;
	cin>>n;
	
	if(n<0 and n%2==0){cout<<1.0*n/2<<endl;}
	else if (n<0 and n%2!=0){cout<<n*n<<endl;}
	else if (n>0 and n%2==0){cout<<1.0*n/3<<endl;}
	else if (n>0 and n%2!=0){cout<<n*n*n<<endl;}
	else if (n==0){cout<<"00"<<endl;}

}
