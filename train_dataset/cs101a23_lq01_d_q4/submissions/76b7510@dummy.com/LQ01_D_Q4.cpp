#include<simplecpp>

float my_fmod (float a,float b){
	while(true){
		a=a-b;
		if(a<b){
			break;
		}
	}
	return a;
}

main_program{
	float c,d;
	cin>>c>>d;

	cout<<fixed; cout.precision(3);
	cout<< my_fmod(c,d);
}

	
