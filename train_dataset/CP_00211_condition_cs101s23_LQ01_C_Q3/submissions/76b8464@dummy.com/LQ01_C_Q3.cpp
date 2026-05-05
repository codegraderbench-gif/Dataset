#include <simplecpp>

main_program{
	int n;
	cin>>n;;
	if(n<0 && n%2==0){
		float d = n/2.0;
		cout<<d<<endl;
	}
	else if(n<0 && n%2!=0){
		float sq = n*n;
		cout<<sq<<endl;
	}
	else if(n>0 && n%2==0){
		float d = n/3.0;
		cout<<d<<endl;
	}
	else if(n>0 && n%2!=0){
		int cb = n*n*n;
		cout<<cb<<endl;
	}
	else{
		cout<<0<<0<<endl;
	}

}
