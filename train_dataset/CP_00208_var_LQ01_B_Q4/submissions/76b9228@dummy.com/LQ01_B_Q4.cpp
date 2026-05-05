#include<simplecpp>
main_program{
	int n,r;
	float x=1.0,y=1.0,z=1.0;
	int i=1,j=1,k=1;
        float d=1.0;
	
	cin>>n>>r;
	int m=n-r;
	float ans;
	
	if(n>0&&n<35001&&r>0&&r<(n+1))
	{
	while(i<n)
	{
		x=x*i;
		i++;
	}
	x=x*n;

	while(j<r)
	{
		y=y*j;
		j++;
	}
	y=y*r;

	while(k<m)
	{
		z=z*k;
		k++;
	}
        z=z*m;
	d=y*z;
	ans=x/d;
	}
	cout<<ans;
}



