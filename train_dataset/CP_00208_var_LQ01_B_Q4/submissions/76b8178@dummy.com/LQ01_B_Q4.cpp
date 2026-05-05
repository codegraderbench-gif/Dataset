#include<simplecpp>
main_program{ 
long int n,r;
long double product;
cin >> n >> r;
long int i;
i = r;
product =1; 
repeat(r){
	product=product*n/i;
	n= n-1;
	i= i-1;
}
cout << product;
}

