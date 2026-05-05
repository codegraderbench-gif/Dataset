#include<simplecpp>
main_program {
	float xL , xR ;
	cin>>xL>>xR;
	float  e=0.01, temp;
       	while(xR - xL <= e) {
		float xM=(xL + xR)/2 ;
		
		if(((xL*xL*xL - 6*xL*xL +11*xL -6) && (xM*xM*xM -6*xM*xM + 11*xM - 6) > 0) || ((xL*xL*xL - 6*xL*xL +11*xL -6) && (xM*xM*xM -6*xM*xM + 11*xM - 6) < 0) ) {
xL=xM ;
		}
		else {
	xR=xM ;
}
temp=xL  ;
}
cout<<temp;
}
