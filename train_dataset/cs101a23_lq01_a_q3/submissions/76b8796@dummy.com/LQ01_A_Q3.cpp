#include<simplecpp>

double fx(double x1){
	double fx;
	fx = pow(x1,3)-6*pow(x1,2)+11*x1-6;
	return fx;
}
main_program {
	
	double x1,x2,m;
	cin >> x1 >> x2;
	
	m=(x1+x2)/2;
	while(fx(m)>0.001){
		m=(x1+x2)/2;
		if(fx(m)*fx(x2)>0)
			x2=m;
		else
			x1=m;
	}
	
	cout << fixed;
	cout.precision(3);
	cout << m<<endl;


}



