#include<simplecpp>
main_program{
	int n,r;
	cin>>n>>r;
	if((1<=n && n<=35000)){
	int i=n;
	long double count=1.0;
		for(int j=0;j<r;j++){
			count=(count*(((i-j)*1.0)/(j+1)));
		}
		cout<<count;
	}
}

