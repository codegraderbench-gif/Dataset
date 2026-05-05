#include<simplecpp>

main_program{
	int a,b;
	cin>>a>>b;
	int i = 0;
	int sum = 0;
	while(a*pow(2,i) >= pow(10,i)){
		int p;
		p = a%2;
		a = a/2;
		sum = sum + p*pow(2,i);
		i = i + 1;
		}
        float sum2 = 0;
        int p=0;
	while(b > pow(10,i)){
	p = p+1;
	i = i+1;
	}
	int q;

	while(-1 < p){
	q = b/pow(10,p);
	sum2 = sum2 + q*pow(2,(-(i + i)));
	i = i+1;
	p = p-1;}
       	


	float sum3;
	sum3 = sum + sum2;
	cout<<" "<<sum3;
	}
