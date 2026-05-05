#include<simplecpp>
main_program{
	int n;
	cin>>n;
	if(n<0 && n%2==0){
		cout<<n/2<<endl;
	}
	else if(n<0 && n%2!=0){
		cout<<n*n<<endl;
	}
	else if(n>0 && n%2==0){
		float res=1.0*n/3;
		cout<<res<<endl;
	}
	else if(n>0 && n%2!=0){
		cout<<n*n*n<<endl;
	}
	else if(n==0){
		cout<<"00"<<endl;
	}	
}
