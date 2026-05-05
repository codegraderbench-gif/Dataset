#include<simplecpp>
main_program{
	int n;
	cin >> n;
	if((n%2==0)&&(n!=0)){
		if(n>0){
			cout << n/3.0;
		}
		if(n<0){
			cout << n/2;
		}
	}
	else if ((n%2!=0)&&(n!=0)){
		if(n>0){
			cout << n*n*n;
		}
		if(n<0){
			cout << n*n;
		}
	}
	else if(n==0){
		cout << "00";
	}
}

