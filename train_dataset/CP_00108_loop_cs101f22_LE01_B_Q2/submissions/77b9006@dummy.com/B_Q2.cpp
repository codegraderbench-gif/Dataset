#include <iostream> 
using namespace std ;
int main (){

	int n ;
	cin >> n ;
	do  {
	if (n%10!=0) break ;
	n=(n-n%10)/10;
	}
	while (n%10==0);
int x=0;
	do {
	int a=n%10 ;
	n=(n-a)/10 ;
	x=x*10+a;
	}
	while (n!=0) ;
	cout << x;
	return 0 ;
	}
