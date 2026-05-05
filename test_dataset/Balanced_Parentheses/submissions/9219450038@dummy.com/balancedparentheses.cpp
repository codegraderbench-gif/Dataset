#include <simplecpp>
main_program{
	int a,c,d;
	cin>>a;
	c=0;
	for(int i=0;i<a;i++){
		char b;
		cin>>b;
		if(b=='('){
			c=c+1;
		}
		else c=c-1;
		if (i<a-1 && c==0){
			d=d+1;
		}
	}
	if(c==0 && d==0){
		cout<<"VALID 0";
	}
	else {
		cout<<"INVALID"<<" "<<c;
	}
}

