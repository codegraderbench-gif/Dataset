#include<simplecpp>
main_program{
	float y;
	cin>>y;
	float xl,xm;
	xl=0;
	xm=PI/2;
	while ((xm-xl)>0.001){
		if(y<(sin((xl+xm)/2))){
			xm=(xl+xm)/2;
			
		}
		if (y>sin((xl+xm)/2)){
 			xl=(xl+xm)/2;
	
		}
	}
	
		float x=(xl+xm)/2;
		cout.precision(3);
		cout<<x;
		cout<<endl;
		}
				

