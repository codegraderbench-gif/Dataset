#include<simplecpp>
main_program{

	int n;
	cin>>n;

	if(n>0){
	
	if(n%2==0){
	
		double x;
		x=n/3.00;
		cout<<x;
	}
	else if(n%2==1){
	cout<<n*n*n;
	}
			}

	if(n<0){
 
         if(n%2==0){
	 
		 cout<<n/2;
	 }     	

	 else{
	 
		cout<<n*n;
	 
	 }

	}


	if(n==0){
		cout<<"00";
	}

}
