#include <simplecpp>
int digit(int a){
	int i;
	for(i=0; a>=1; i++){
		a/=10;
	}
	return(i);
}
main_program{
	int a,b;
	cin>>a>>b;
	int adigit=digit(a);
	int bdigit=digit(b);
	int j=0, sum1=0;
	float sum2=0;
	repeat(adigit){
		int i=a%10;
		if(i==1) sum1+=pow(2,j);
		j++;
		a/=10;
	}
	j=0;
	repeat(bdigit){
		int i=b%10;
		if(i==1) sum2= sum2 + pow(2,-j);
		j++;
		b/=10;
	}
	cout<<fixed;
	cout.precision(2);
	cout<<sum1+sum2;
}
