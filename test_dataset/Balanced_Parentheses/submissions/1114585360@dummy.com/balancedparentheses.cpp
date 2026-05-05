# include <simplecpp>
main_program{
	unsigned int n;
	int o=0,c=0;char a;
	bool done=true;
	cin>>n;
	repeat(n){
		cin>>a;
		if(a=='('){
			++o;
		}
		else if(a==')'){
			++c;
		}
		if(c>o){
			done=false;
		}
	}
	int d= o-c;
	if(!done){
		cout<<"INVALID "<<d;
	}
	else{
		if(d!=0){
			cout<<"INVALID "<<d;
		}
		else{
			cout<<"VALID "<<d;
		}
	}
}
