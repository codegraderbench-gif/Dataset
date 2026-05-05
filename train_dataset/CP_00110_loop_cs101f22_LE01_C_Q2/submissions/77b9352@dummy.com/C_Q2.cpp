#include<simplecpp>

main_program{
int n, d=2;
cin>>n;
while(d<=n){
	while(n%d==0){
		n=n/d;
		if(n%d!=0) cout<<d<<endl;
		else continue;}
	d++;
	}
}
