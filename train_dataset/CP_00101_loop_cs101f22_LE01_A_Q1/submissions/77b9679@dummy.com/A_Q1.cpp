#include<simplecpp>
#include<cmath>

int factorial (int n){
	if (n == 0) return 1;
	int prod=1;
	for (int i = n; i > 0; i=i-1){
		prod *= i;
		}
return prod;
}

main_program{
int n;
int i=1;

double x;
double a;
double k;
double sinx=0;
double error;
int d;
double sint;

cin>>a>>x>>n;
d=i-1;
if(d%4==1){
k=cos(a);}
else if(d%4==2){

	k=(-sin(a));}
else if(d%4==3){
	k=(-cos(a));
}
else if(d%4==0){k=sin(a);}







if(i<=n-1){

sinx=sinx+((pow((x-a),(i))))*(k)/(factorial(i));


error=(abs(sinx-sin(a)))/abs(sin(a));

cout << fixed;      // uses fixed floating point representation


cout.precision(6);  // print six digits after the decimal point

sint=sinx+sin(a);
cout<<sint<<" "<<error;

}
}
	
	

