#include<simplecpp>
main_program{
	int start,end;
	cin>>start>>end;
	int a=1,b=2,c=3;
	while(end>=start&&a<b<c){
		if(c*c==a*a+b*b){
			cout<<a<<b<<c;}
		else{
			c++;
			if(a*a+b*b==c*c){
				cout<<a<<b<<c;}
			else{
				b++;
				if(a*a+b*b==c*c){
					cout<<a<<b<<c;}
				else{
					a++;
				if(a*a+b*b==c*c){
						cout<<a<<b<<c;}}}
	}}
}


