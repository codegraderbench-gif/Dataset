#include<simplecpp>
main_program{
	int n,c=0;
	char s;
	cin>>n;
	bool e=true;
	for(int i=0;i<n;i++){
		cin>>s;
		if(s == '(')
			c++;
		if(s == ')')
			c--;
		if(c<0) e=false;
	}
	if(c !=0) e=false;
	if(e) cout<<"VALID ";
	else cout<<"INVALID ";
	cout<<c;
}


