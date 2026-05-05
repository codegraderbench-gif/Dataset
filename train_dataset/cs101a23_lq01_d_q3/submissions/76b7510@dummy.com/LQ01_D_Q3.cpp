#include<simplecpp>

main_program {
	float r1,r2,l1,l2;
	char L;
	cin>>r1>>l1>>r2>>l2>>L;

	cout<<fixed; cout.precision(3);

	if(L=='A'){
		cout<<r1+r2<<" "<<l1+l2;
	}
	if(L=='S'){
		cout<<r1-r2<<" "<<l1-l2;
	}
	if(L=='M'){
		cout<<(r1*r2-l1*l2)<<" "<<(r1*l2+r2*l1);
	}
	if(L=='D'){
		cout<<(r1*r2+l1*l2)/(r2*r2+l2*l2)<<" "<<(r2*l1-r1*l2)/(r2*r2+l2*l2);
	}


}
