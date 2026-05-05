#include<simplecpp>
main_program{
	int n;
	cin>>n;

	if(-1000<=n && n<=1000){

		if(n<0 && n%2==0){
			double result = n*1.0/2;
			cout<<result;
		}

		else if(n<0 && abs(n)%2==1){
			double result = n*n;
			cout<<result;
		}

		else if(n>0 && n%2==0){
			double result = n*1.0/3;
			cout<<result;
		}

		else if(n>0 && n%2==1){
			int result = n*n*n;
			cout<<result;
		}

		else if(n==0){
			cout<<n<<n;
		}
	}
}
