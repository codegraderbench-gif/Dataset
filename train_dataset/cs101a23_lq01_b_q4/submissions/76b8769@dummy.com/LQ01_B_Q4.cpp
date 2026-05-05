#include<simplecpp>
main_program{
	float x,sqrt;
	cin>>x;
	sqrt=x;

	for (float n=0;abs(n-sqrt)>0.001;){
		n=sqrt;
		sqrt=(sqrt+(x/sqrt))/2;	
	}

	cout<<fixed;
	cout.precision(2);
	cout<<sqrt<<endl;
}
