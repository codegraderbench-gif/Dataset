#include<simplecpp>
main_program{
	float n,x;
cin>>n;
x=n;
for(int i=1;i<=25;i++){
	x=(x+(n/x))/2;
}
cout<<fixed;
cout.precision(3);
cout<<x;
}
