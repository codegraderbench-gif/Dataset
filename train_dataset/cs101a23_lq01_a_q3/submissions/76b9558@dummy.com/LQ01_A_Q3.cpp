#include<simplecpp>
main_program{
	float x1, x2;
	cin>>x1>>x2;
	float epsilon=0.00001;
	float xm;
	bool sign_x1,sign_xm;
	sign_x1= (((pow(x1,3)-(6)*pow(x1,2)+11*x1 -6)) >=0);
	while((x2-x1)>epsilon){
		xm=(x1+x2)/2;
		sign_xm=(((pow(xm,3)-(6)*pow(xm,2)+11*xm -6)) >=0);
	if(sign_x1 == sign_xm)
		x1=xm;
	else
		x2=xm;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<xm<<endl;
}


