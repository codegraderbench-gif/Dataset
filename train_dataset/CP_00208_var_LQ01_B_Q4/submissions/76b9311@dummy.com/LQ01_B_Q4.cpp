#include<simplecpp>

main_program{
	int n,r;
	cin>>n>>r;

	long double k=0;
	long double output=1;

	if(r>n/2){
		r= n-r;
	}

	while(k<r){
		output*= (n-k)/(k+1);
		k++;
	}

	cout<<output;
}
