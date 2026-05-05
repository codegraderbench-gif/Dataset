#include<simplecpp>
main_program{
	int a1,b1,c1,d1,d,a,b,c,m,n,n1,n2,n3;
	cin>> n>>n1>>n2>>n3;
	if(n1>n2){
		a=n1;
		n1=n2;
		n2=a;
	}
	if(n2>n3){
		b=n2;
		n2=n3;
		n3=b;
	}
	if (n1>n3){
		c=n1;
		n1=n3;
		n3=c;
	}
	if(n1>n2){
		d=n1;
		n1=n2;
		n2=d;
	}


	repeat(n-3){
		cin >>m;
		if(n1>m){n3=m;}
		else if(n2>m){n3=m;}
		else if(n3>m){n3=m;}
	
	}
	if(n1>n2){
		a1=n1;
		n1=n2;
		n2=a1;
	}
	if(n2>n3){
		b1=n2;
		n2=n3;
		n3=b1;
	}
	if(n1>n3){
		c1=n1;
		n1=n3;
		n3=c1;}
	if(n1>n2){d1=n1;
		n1=n2;
		n2=d1;}


	cout << n1 <<" "<< n2 <<" "<< n3;
}




