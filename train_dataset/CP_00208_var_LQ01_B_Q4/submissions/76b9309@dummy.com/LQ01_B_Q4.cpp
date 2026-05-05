#include<simplecpp>
main_program{
	int n,r,x,;
	cin>>n;
	cin>>r;
	while((1<=n<=35000)&&(1<=r<=n)){
      x=n-r;
	
		n*=n-1;
		r*=r-1;
		x*=(x-1);
		if(n==1&&r==1&&x==1) break;}
             float e= n/(r*x);	
	cout<<e<<endl;
		
	}

