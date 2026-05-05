#include <simplecpp>
main_program{
	float a,x,df,f,error,j;
	unsigned int n,i;
	long double fact;
	cin>>a>>x>>n;
	i=0;
	f=0;
	fact=1;
	while (i<=n){
	if (i%4==0) df=sin(a);
	else if (i%4==1) df=cos(a);
	else if (i%4==2) df=sin(a)*(-1);
	else df=cos(a)*(-1);
	j=i;
	while (j>0){
	fact*=1/j;
	j-=1;
	}
	f+=(pow((x-a),i))*df*fact;
	i+=1;
	fact=1;
	}
	error=(abs(sin(a)-f))/sin(a);
	cout<<fixed;
	cout.precision(6);
	cout<<f<<" "<<error;

}