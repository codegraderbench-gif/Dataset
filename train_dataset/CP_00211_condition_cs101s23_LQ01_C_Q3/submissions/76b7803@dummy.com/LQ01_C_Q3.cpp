#include<simplecpp>
main_program{
	 int n;
	cin>>n;
	if(n>pow(-10,3)&&n<pow(10,3)){
		if((n>0)&(n%2==0)){
			cout<<n/3.0;
		}
		if((n<0&&n%2==0)){
			cout<<n/2.0;
		}
		if((n>0)&&(n%2==1)){
			cout<<n*n*n;
		}
		if((n<0)&&((n*-1)%2==1)){
			cout<<n*n;
		}
		if(n==0){
			cout<<"00";
		}
	}
}


