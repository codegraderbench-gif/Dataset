#include<simplecpp>
main_program {
	float y,espi;
	cin>>y;
	espi = 0.000000001;
	float x=0;
	while ((sin(x)-y)>=espi) {
		x += ((sin(x)-y)/cos(x));
		y += espi;
	}
	cout<<x<<endl;
}

