#include<simplecpp>
main_program{
	int n;
	cin>>n;
	int b=0;
	int k=0;
	for(int i=1; i<=n; i++){
		char c;
		cin>>c;
		if(c=='('){b++;}
		else if(c==')'){b--;}
		if(b<0){k++;}
	}
	if(k>0 || b!=0){ cout<<"INVALID "<<b;}
	else if(k==0 && b==0){cout<<"VALID "<<b;}
}
