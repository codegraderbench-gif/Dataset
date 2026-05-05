#include<simplecpp>
main_program{
	int x,y,n;
	cin>>x>>y;
	for(int i=x; i<=y; i++){
		for(int j=x; j<=y; j++){
			for(int z=x; z<=y; z++){
				if(z*z==i*i+j*j && z>j && j>i){
				cout<<i<<" "<<j<<" "<<z<<endl;}}}}}	
