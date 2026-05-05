#include<simplecpp>
main_program{
	double x1 , x2, xM ;
	cin>>x1>>x2;

	if(x1>=-100 && x2<=100 && x2>x1){
	repeat(10000){
		xM=( x1+ x2)/2.0;
		double p = xM*xM*xM - 6*xM*xM + 11*xM - 6 ;
		double q = x1*x1*x1 - 6*x1*x1 + 11*x1 -6 ;
		double r = x2*x2*x2 - 6*x2*x2 + 11*x2 - 6;

		if((p>0 && q>0) || (p<0 && q<0))
			x1=xM;

		else if ((p>0 && r>0) || (p<0 && r<0))
			x2=xM;

	}
        cout<<fixed;
	cout.precision(3);
	cout<<xM;
}

else
cout<<"Invalid input";

}
