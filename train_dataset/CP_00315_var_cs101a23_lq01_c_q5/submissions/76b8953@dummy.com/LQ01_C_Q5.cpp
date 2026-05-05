#include<simplecpp>

main_program{
	double y;
	cin >> y;
	float sum=0,term=y;
	for(int i=1;i<15;i=i+2){
		sum=sum+term;
		term=term*y*y/((i+1)*(i+2));
	}
	int m1;
	m1=sum*1000;
	float m;
	m=m1/1000.0;
	cout << m;
}


