#include<simplecpp>
float func(float t){
	return (t-1)*(t-2)*(t-3);
}
main_program{
	float x1,x2;
	cin>>x1>>x2;
	if(x2>x1){
		if (func(x2)>0 && func(x1)<0 && x1<1){
			cout << fixed;
			cout.precision(3);
			cout<<1.000<<endl;
		}
		if (func(x2)<0 && func(x1)>0){
			cout << fixed;
                        cout.precision(3);
                        cout<<2.000<<endl;
		}
		if (func(x2)>0 && func(x1)<0 && x1>1){
			cout << fixed;
                        cout.precision(3);
                        cout<<3.000<<endl;
	}
		if (func(x2)<0 && func(x1)<0 && x1<1 && x2>2){
		        cout << fixed;
                        cout.precision(3);
                        cout<<1.000<<" and "<<2.000<<endl;
		}
		if (func(x2)>0 && func(x1)<0 && x1<1 && x2>3){
			cout << fixed;
                        cout.precision(3);
                        cout<<1.000<<" and "<<2.000<<" and "<<3.000<<endl;
		}
		if (func(x1)>0 && func(x2)>0 && x1<2 && x2>3){
			cout << fixed;
                        cout.precision(3);
                        cout<<2.000<<" and "<<3.000<<endl;
		}
	}
}

