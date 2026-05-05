#include <simplecpp>
main_program{
int n;
long long int result;
cin>>n;
if(n<0 && n%2==0){
	 result=n/2;
	cout<<result;}
else if(n<0 && n%2!=0){
	 result=n*n;
	cout<<result;
}
else if(n>0 && n%2==0){
	float result1=n*1.0/3;
	cout<<result1;
}
else if(n>0 && n%2!=0){
	result=n*n*n;
	cout<<result;
}
else
cout<<"00";
}


