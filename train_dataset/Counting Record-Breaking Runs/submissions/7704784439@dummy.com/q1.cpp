#include<simplecpp>
main_program{
	int n,t=1;
	float a=0,b;
	cin>>n;
	while(n>0){
		b = a;
		cin>>a;
		if(b-a >= 0) t++;
		n--;
		}
		cout<<t;
}
		
		
	