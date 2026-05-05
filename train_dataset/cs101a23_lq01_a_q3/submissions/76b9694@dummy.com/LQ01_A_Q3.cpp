#include <simplecpp>
bool ispositive(float a){
	return a*a*a - 6*a*a+11*a-6>=0;}
main_program{
	double x1,x2,xm;
	cin >>x1 >>x2;
	while((x2-x1)>=0.1){
		xm= (x1+x2)/2;
		if(ispositive(xm)) {
			if(ispositive(x1))
				x1=xm;
			else if(ispositive(x2))
				x2=xm;
		}
		if(!ispositive(x2)){
			if(!ispositive(x1))
			x1=xm;
			else if(!ispositive(x2))
				x2=xm;
		}
	}
	cout << x1 <<endl;
}




