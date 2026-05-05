#include <simplecpp>
main_program{
	double x1, x2;
	cin >> x1 >> x2;
	double n = (x1+x2)/2;
	while(x1 >= -100 && x2 <= 100){
		for(int i=1; i>0; i++){
			if(((x1*x1*x1 - 6*x1*x1 + 11*x1 - 6)>0 && (n*n*n - 6*n*n + 11*n - 6>0)) || ((x1*x1*x1 - 6*x1*x1 + 11*x1 -6)<0 && (n*n*n - 6*n*n + 11*n - 6)<0))
				x1=n;
			else x2=n;
		}
		cout << fixed;
		cout.precision(3);
		cout << n << endl;
		break;
	}
}



