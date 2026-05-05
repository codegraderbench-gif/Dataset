#include<simplecpp>
main_program{
	float a,b;
	cin >> a >> b;
	float c;

		float m=pow(a,5)-3*b*pow(a,4)+4*a*a*b*b*b-5*a*pow(b,4)+pow(b,5);
		float n=a-b;
		if(a==b){
			cout << endl;
		}
		else{
			c=m/n;
		}
		cout << c;

}
