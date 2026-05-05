#include<simplecpp>
main_program{
	int n,a=0,b=1;
	cin>>n;
	for(int i=0;i<n;i++){
		char c;
		cin>>c;
		if(i==0)
			if(c!='('){
                b=0;}
		if(c=='('){
			a=a+1;}
		else if(c==')'){
			a=a-1;}}
	if((a==0)&&(b!=0))
		cout<<"VALID "<<a;
	else
		cout<<"INVALID "<<a;}
