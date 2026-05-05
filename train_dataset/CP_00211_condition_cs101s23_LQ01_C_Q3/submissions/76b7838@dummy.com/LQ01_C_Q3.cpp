#include<simplecpp>
main_program{
	long int n;//taking long int because range is till 10^4
	cin>>n;

	if(n!=0){ //we have to print non zero values for n not equal to 0
		if(n>0){
			if(n%2==0){
				double k=n/3.0;
				cout<<k<<endl;
			}
			else{
				cout<<n*n*n<<endl;
			}
		}
		else{
			if(n%2==0){
				cout<<n/2<<endl;
			}
			else{
				cout<<n*n<<endl;
			}
		}//printing values according to the given conditions
	}
	else{
		cout<<"00"<<endl;
	}//if n=0 then print 00
}

