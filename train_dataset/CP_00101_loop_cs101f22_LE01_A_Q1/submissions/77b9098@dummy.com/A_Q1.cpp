#include<simplecpp>
#include<math.h>
using namespace std;


main_program{

	int n;
	float a,x;
	cin >> a >> x >>n;
	float t = x-a;
	float c = t;
	float sum = sin(a);
	for(int i=1; i<=n;i++){
		if(i%4==1){
			sum += c*(cos(a));
		}
		if(i%4 == 2){
			sum += c*(sin(a))*(-1);
		}
		if(i%4 == 3){
			sum += c*(cos(a))*(-1);
		}
		if(i%4 == 0){
			sum += c*(sin(a));
		}
		c *= t;
		c /= (i+1);
	}
	cout << fixed;
	cout.precision(6);
	cout << sum << " ";

	float er = sum - sin(a);
	er /= sin(a);
	cout << fixed;
	cout.precision(6);
	cout << er;

}
