#include<simplecpp>
main_program{
	int n;int r;
		cin>>n>>r;
	long double num=1;long double den=1;int n_=n;int i=1;
	repeat(n-r){num=num*n_;n_--;}
        repeat(n-r){den=den*i;i++;}
        cout<<num/den;
}
