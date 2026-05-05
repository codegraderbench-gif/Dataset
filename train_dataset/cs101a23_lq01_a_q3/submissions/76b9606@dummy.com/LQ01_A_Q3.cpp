#include<simplecpp>
float f(float x){
	return (pow(x,3)-(6*pow(x,2))+ 11*x -6);
}
main_program{
	float x1, x2, xm;
	cin>>x1>>x2;
repeat(1000){
		xm=(x1+x2)/2.00;
		if(f(xm)>0) x1=xm;
		else if(f(xm)<0) x2=xm;
		else { break;
		 }}
		cout<<xm<<endl;
	
}

