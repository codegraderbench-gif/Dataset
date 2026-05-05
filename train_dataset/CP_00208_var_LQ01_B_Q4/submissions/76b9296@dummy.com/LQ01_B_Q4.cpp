#include<simplecpp>
main_program{

	float n;
	float r;
	cin>>n>>r;
	float a=1;
	if((n>=1&&n<=3500)&&(r>=1&&r<=n)){
		long double factorial=1;
		while(a<=r){
			factorial=factorial*(n/a);
			n--;
			a++;
		}
		cout<<factorial;
	}
}
