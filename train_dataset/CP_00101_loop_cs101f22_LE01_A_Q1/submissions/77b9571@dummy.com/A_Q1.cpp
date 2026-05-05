#include<simplecpp>
#include<cmath>
main_program{
double a,x,ea,sinx=0;
int n,i;
unsigned long long int f=1;
cin>>a>>x>>n;
n=n/10;
double b=x-a;
for(i=0;i<n;i++){
	for(int j=i;j>0;j--){if(i==0||i==1){f=1;}
		else{f*=j;}}
	if(i%4==0){
		sinx+=(pow(b,i)*sin(a))*pow(f,-1);}
	else if(i%4==1){
		sinx+=(pow(b,i)*cos(a))*pow(f,-1);}
	else if(i%4==2){
		sinx-=(pow(b,i)*sin(a))*pow(f,-1);}
	else if(i%4==3){
		sinx-=(pow(b,i)*cos(a))*pow(f,-1);}}
ea=fabs(sinx-sin(a))/fabs(sin(a));
cout<<fixed;
cout.precision(6);
cout<<sinx<<" "<<ea;
return 0;
}
