#include<simplecpp>
main_program{
	int n;
	float a,b;
	cin >> n;
	if(n<0 && (-1*n)%2 ==0){
		a = n/2;
		cout << a;
	}
	if(n<0 && (-1*n)%2 ==1){
		cout << n*n;
	}
	if(n>0 && n%2 ==0){
                b = n/3.0;
                cout << b;
	}
	if(n>0 && n%2 ==1){
                cout << n*n*n;
        }
	if(n==0){
		cout <<n <<n;
	}
}





