#include<simplecpp>
main_program{
	float r1, i1, r2, i2;
        char O;
        cin>>r1>>i1>>r2>>i2>>O;
	if(O=='A'){
		float R= r1+r2;
		float I= i1+i2;
		cout<<fixed;
		cout.precision(3);
		cout<<R<<" "<<I;
	}else if(0=='S'){
		float R=r1-r2;
		float I= i1-i2;
                cout<<fixed;
		cout.precision(3);
		cout<<R<<" "<<I;
	}else if(O=='M'){
		float R= r1*r2-i1*i2;
		float I= i1*r2 + i2*r1;
		cout<<fixed;
		cout.precision(3);
		cout<<R<<" "<<I;
	}else if(O=='D'){
		float R= (r1*r2+ i1*i2)/(pow(r2, 2)+ pow(i2, 2));
		float I= (r2*i1- r1*i2)/(pow(r2, 2)+ pow(i2, 2));
		cout<<fixed;
		cout.precision(3);
		cout<<R<<" "<<I;
	}else{
		cout<<"";
	}
}

