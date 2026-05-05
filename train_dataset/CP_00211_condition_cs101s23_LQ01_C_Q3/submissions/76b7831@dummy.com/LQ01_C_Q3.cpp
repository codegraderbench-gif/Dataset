#include<simplecpp>
main_program
{
	int a;
	cin>>a;
	if(a<0 && a%2=0) {
		cout<<a/2<<"\n";
	}
        else if(a<0 && a%2=1) {
		cout<<a*a<<"\n";
	}
	else if(a>0 && a%2=0) {
		cout<<a/3<<"\n";
	}
	else if(a>0 && a%2=1) {
		cout<<a*a*a<<"\n";
	}
	else { cout<<"00"<<"\n"; }
}

