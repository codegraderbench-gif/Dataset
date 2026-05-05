#include <simplecpp>
main_program{
	int n,temp,r,reverse=0;
	cin >> n;
	temp=n;
	while (temp>0) {
		r= temp%10;
		reverse = reverse*10 + r;
		temp=temp/10;

	}
	
	if (n==reverse){
		cout <<"1";
	}
	else {
		cout <<"0";
	}
}