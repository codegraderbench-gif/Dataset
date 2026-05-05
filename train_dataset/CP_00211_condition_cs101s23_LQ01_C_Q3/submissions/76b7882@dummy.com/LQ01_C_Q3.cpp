#include<simplecpp>
main_program{
	int n;
	cin>>n;
	if(n<0 && n%2==0){
		cout<<n/2<<endl;
	}
	else if(n<0 && (n*(-1))%2==1){
		cout<<n*n<<endl;
	}
	else if(n>0 && n%2==0){
		float k;
		k=n;
		cout<<k/3<<endl;
	}
	else if(n>0 && n%2==1){
		cout<<n*n*n<<endl;
	}
	else if(n==0){
		cout<<"00"<<endl;
	}
}
