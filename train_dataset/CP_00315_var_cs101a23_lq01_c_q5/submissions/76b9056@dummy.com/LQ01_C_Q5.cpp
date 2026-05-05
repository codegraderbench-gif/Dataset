#include<simplecpp>
main_program{
	float y;
	cin>>y;

	float term=y,ans=y;
	int k=1;
	repeat(20){
		term=term*(2*k-1)*(2*k-1)*y*y/((2*k+1)*k*2);
		ans=ans+term;
	}
cout<<fixed;
cout.precision(3);
	cout<<ans;
}

