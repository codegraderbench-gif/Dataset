#include <simplecpp>
int main(){
	int k,n;

	  long double    l,m;
	cin>> n;
	m=n;
	k=n%2;

	if(n>=pow(-10,3)&&(n<=pow(10,3))) {
		if ((n<0)&& (k==0)){
			l=m/2;
			cout << l;}
		if ((n<0)&&(k!=0)){
			cout << n*n;}
		if((n>0)&&(k==0)){
		l=m/3;
		cout <<l;}
		if ((n>0)&&(k!=0)){
			l=n*n*n;
			cout <<l;}
		if (n==0){
		cout <<"00";}

	}
}
