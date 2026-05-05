#include<simplecpp>
double x;
double f(double x){return sin(x);}
main_program{
	int main();
double a,r,e,factorial=1;
int n,i;
cin>>a>>x>>n;
r=x-a;
for(i=0;i<=n;i++){
	f(x)==(pow(r,i)*(pow(f(a),i))/(i*factorial));
	
}
e=f(a)+f(x);
cout<<e;
cout<<((e-f(a))/f(a));
}