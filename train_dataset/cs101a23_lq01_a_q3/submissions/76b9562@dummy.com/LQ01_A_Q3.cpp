#include<simplecpp>
main_program{
	double x1,x2;
	cin>>x1>>x2;
	if (x1>=-100 && x2<=100 && x2>x1){
	        if(x1<1 && x2>1 && x2<2) cout<<"1.000"<<endl;
		if(x1>1 && x1<2 && x2>2 && x2<3) cout<<"2.000"<<endl;
		if(x1>2 && x1<3 && x2>3) cout<<"3.000"<<endl;
		if(x1<1 && x2>2 && x2<3) cout<<"1.000"<<"and"<<"2.000"<<endl;
                if(x1<1 && x2>3) cout<<"1.000"<<","<<"2.000"<<"and"<<"3.000";
               
	}
}


