#include<simplecpp>
main_program{
	char a,b;
	int n;
	cin>>a>>b;
	cin>>n;
	if(a=='F'){
		if(b=='B'){
			cout<<"H1";
		}
		if(b=='M'){
			cout<<"H2";
		}
	}
	if(a=='M'){
		if(b=='M'){
			cout<<"H5";
		}
		if(b=='B' && (n==1 || n==2)){
			cout<<"H3";
		}
		if(b=='B' && (n==3 || n==4)){
			cout<<"H4";
		}
	}
}


