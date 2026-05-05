#include<simplecpp>

int reverse(int n){
	int reverse=0;
	
	while(n>0){
		int r=n%10;
		reverse=reverse*10+r;
		n/=10;
	}
	return reverse;
}

int integer(int n){
	int sum=0;
	int i=1;
	while(n>0){
	int r=n%10;
	sum+=r*i;
	i*=2;
	n/=10;
	}
	return sum;
	}

double decimal(int n){
	int k=reverse(n);
	double sum=0;

	double i=0.5;
	while(k>0){
		double r=k%10;
		sum+=r*i;
		i*=0.5;
		k/=10;
	}
	return sum;
}




main_program{
	int n,m;
	cin>>n>>m;
	cout<<fixed;
	cout.precision(2);
	cout<<integer(n)+decimal(m)<<endl;
	
}

