#include<simplecpp>
main_program{
	int n;cin>>n;
	char c;int d=0; int e=0;int s;
	repeat(n){
		cin>>c;
		if (c=='(') ++d;
		else if (c==')') --d;
		if (d<0)s=d;
	}
    if (s<0 || d!=0)cout<<"Invalid"<<" "<<d;
		else cout<<"Valid "<<"0";
}
		

