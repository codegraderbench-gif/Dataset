#include<simplecpp>
main_program{
	float xl , xm, xr;
	cin>>xl>>xr;
	bool xl_pos, xm_pos;
	xl_pos=( pow(xl,3)-6*pow(xl,2)+11*xl -6)>0;
	while(xr-xl >0.00001){
		 xm=(xl+xr)/2;
		 xm_pos=( pow(xm,3)-6*pow(xm,2)+11*xm -6)>0;
		 if(xl_pos==xm_pos){
 			xl=xm;
		 }
		 else{
			xr=xm;
		 }
	}
	cout<<fixed;
	cout.precision(3);
	cout<<xl<<endl;
}	
