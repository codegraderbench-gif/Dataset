#include<simplecpp>
main_program{
	float x1,x2;
	cin>>x1>>x2;
	bool x1pos=((x1-1)*(x1-2)*(x1-3)>0);
	while(x2-x1>0.000001){
		float xm=(x1+x2)/2;
		bool xmpos=((xm-1)*(xm-2)*(xm-3)>0);
		if(x1pos==xmpos){
			x1=xm;
		}
		else{x2=xm;}
	}
	cout << fixed; // uses fixed floating point representation
	cout.precision(3); // print three digits after the decimal point
	cout<<double(x1);
}
