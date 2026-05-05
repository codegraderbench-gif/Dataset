#include<simplecpp>
main_program{
	float x,y;
	cin>>x>>y;
	int t=0;
	for(t;x-t*y>0;t++){
	}
	if(x-t*y<0){
		cout<<fixed;
		cout.precision(3);
		cout<<x-(t-1)*y;
	}

		else{
			cout<<fixed;
			cout.precision(3);
			cout<<x-t*y;
		}
}

