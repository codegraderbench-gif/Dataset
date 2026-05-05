#include<simplecpp>
int intb(int &a){
	int s1=0;
	int i=0;
	while (a>0){
		s1+=(a%10)*(pow(2,i));
		a=a/10;
		i++;
	}
	return s1;
}
float fracb(int &b){
	float s2=0;
	int rev=0;
	int j=1;
	while (b>0){
		rev=(rev*10)+(b%10);
		b=b/10;
	}
	while (rev>0){
		s2+=(rev%10)*(pow(2,-j));
		rev=rev/10;
		j++;
	}
	return s2;
}
main_program{
	int a,b;
	float res;
	cin>>a>>b;
	res=intb(a)+fracb(b);
	cout<<fixed;
	cout.precision(2);
	cout<<res;
}



