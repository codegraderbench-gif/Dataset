#include<simplecpp>
main_program{
	int m;
	cin>>m;
	int a;
	bool fib=true;
	int a1,a2=1,a3=0,x;
	for(int i=1;i<=m;i++){
		cin>>a;
		while(true){
			x=a3;
			a1=a2+a3;
			a3=a2;a2=a1;
			if(a==x)break;
			else if(a<x){
				fib=false;
				break;
				break;
			}
		}
	}
	if(fib)cout<<"true";
	else cout<<"false";
}



