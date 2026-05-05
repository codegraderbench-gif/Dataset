#include<simplecpp>
main_program{
	int n;
	long result;
	cin >> n;
	if(n<0 && (n%2==0)){
		result=n/2;
	cout << result <<endl;
	}
	else if(n<0 && (n%2!=0)){
		result=n*n;
	cout << result <<endl;		
	}
	else if(n>0 && (n%2==0)){
		result = 1.0*n/3.0;
	cout << result << endl;
	}
	else if(n>0 && (n%2!=0)){
		result = n*n*n;
	cout << result;
	}
	else if (n==0){
		cout << "00" <<endl;
	}
	
}
