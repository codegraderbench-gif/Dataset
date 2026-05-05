#include<simplecpp>

main_program{
	int x;
	cin>>x;
	float z=15.0;
	int record=0;
	for(;x>0;){
		float y;
		cin>>y;
		x-=1;
		if(y<z){
			record+=1;
			z=y;}
	}
	cout<<record;	
}
