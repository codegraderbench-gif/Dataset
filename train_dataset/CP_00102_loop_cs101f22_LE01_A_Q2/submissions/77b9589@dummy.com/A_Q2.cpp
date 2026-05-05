#include<simplecpp>
main_program{
	int n;
	cin>>n;
	while(n>0){
		int m=0;
	int rem;
		rem=n%10;
		n=n/10;
		m++;
	}
	int y;
	y=m;
	for(int i=1;i<=y;i++){ 
	if(n%pow(10,i)!=n%pow(10,m-i)){
		break;
	}
		cout<<0;
		else(cout<<1;)
	  }
}