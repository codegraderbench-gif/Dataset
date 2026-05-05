#include<simplecpp>
main_program{
	int n,r;
	cin>>n>>r;
	float c;
	if((n>=1 && n<=35000)&&(r>=1 && r<=n)){
		int i=1;
		c=1;
		while(i<r){
			c=c*((n-(i-1))/i);
			i++;
		}
		c=((c*(n-(i-1)))/i);
		cout<<c;
	}
}
