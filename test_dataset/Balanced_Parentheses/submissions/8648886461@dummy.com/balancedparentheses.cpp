#include<simplecpp>
main_program{
	int n;
	cin>>n;
	int a=0,b=0,m=0;
	for(int i=1;i<=n;i++){
		char ch;
		cin>>ch;
		if(ch=='('){a++;}
		else if(ch==')'){b++;}
		if(b>a){m++;}
	}
	if(a!=b || m!=0){cout<<"Invalid "<<a-b;}
	else {cout<<"Valid "<<a-b;}
}
