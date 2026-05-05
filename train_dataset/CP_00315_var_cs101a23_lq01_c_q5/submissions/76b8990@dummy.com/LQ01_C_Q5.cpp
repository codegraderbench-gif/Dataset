#include<simplecpp>
main_program{

	float y;
	cin>>y;

        
	for(double i=0;i<=1.571;i=i+0.001){
		if( sin(i)==y){
			cout<<i;
			break;
			}
		else{
			continue;
		}
	}
}


