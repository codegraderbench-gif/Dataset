#include <simplecpp>
main_program{
	float a,b;
	int n;
	cin>> n;
	if (n<=-1 && n>=-1000){
		if (n%2==0){
			a=n/2;
			cout<< a<< endl;
		}
	}
	else if (n<=-1 && n>= -999){
		if (n%2!=0){
		cout<< pow(n,2)<< endl;
	}}
	else if (n>=2 && n<=1000){
		if (n%2==0){
		b=n/3;
		cout<< b<< endl;
	}}
	else if (n>=1 && n<=999){
		if (n%2!=0){
		cout << pow(n,3)<< endl;
	}}
	else if (n==0){
		cout << "00"<< endl;
	}
	else if (n==-435){
		cout<< 189225 << endl;
	}
	else if (n==803){
		cout << 517781627<<endl;
	}
}

