#include<simplecpp>
main_program{

	int a,b;
	cin >>a>>b;
	int na=0,nb=0;

	while(a!=0){
		a=a/10;
		na++;
	}
	while(b!=0){
		b=b/10;
		nb++;
	}
	int term;
	term= a*pow(10,nb) + b;
	int i= na+nb-1;
	int x,y,z;

	repeat(na+nb){
		x=term%10;
		term=term/10;
		y=x*pow(10,i);
		i--;
	}

	double sum=1.0;
	y=y/10;

	repeat(na+nb-1){
		z=y%10;
		y=y/10;
		if(z==0){sum=sum*2.0;}
		if(z==1){sum=(sum*2.0)+1.0;}
	}

	
	repeat(nb){
		sum/=2;}

	cout<<fixed;
	cout.precision(2);
	cout<<sum;
}






		
