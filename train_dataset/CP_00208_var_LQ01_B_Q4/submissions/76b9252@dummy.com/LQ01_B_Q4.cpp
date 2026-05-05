#include<simplecpp>
main_program{
	int n,r;
	cin>>n>>r;

	float i=0;
	//float n;
	if(n>=1 && n<=35000 && r<=n)
	{
	
	repeat(r){
		n=n*(n-i+1)/i;
	i++;
	}
	

	cout<<n;
	}
}
