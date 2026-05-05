#include<simplecpp>
main_program{
	int n, r;
	long double a=1, b=1, c=1;
	cin>>n>>r;
	int i=1, j=1, k=1;
	repeat(n){
		a=a*i;
		i++;
	}
	repeat(r){
		b=b*j;
		j++;
	}
	
	repeat(n-r){
		c=c*k;
		k++;
	}
	  long double result=(a/b);
	  long double sum=result/c;
	cout<<sum<<endl;



}
