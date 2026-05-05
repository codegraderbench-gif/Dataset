#include<simplecpp>
int main(){
	double x,y;
	cin >> y;
	x= 0.000;

	if (y==1) 
	{ 
		x = 1.571;
		goto end;
		
	}

	while (sin(x)<=y)
	{ 
		x = x+0.000001;

	}
end:
	cout<< fixed;
	cout.precision(3);

	cout << x;
}
