#include<simplecpp>
main_program{

float x1,y1,x2,y2;char n ; cin >> x1 >> y1 >> x2 >> y2 ;
char S,M,D,A;
cin >> n;
	cout << fixed;
	cout.precision(3);
	if(n == A){
		cout << x1+x2 << " " << y1+y2 << endl;}
	else if(n == S){
		cout << x1-x2 << " " << y1-y2 << endl;}
	else if(n == M){
		cout << (x1*x2)-(y1*y2) << " " << (x1*y2)+(x2*y1) << endl ; }
	else if(n == D){
		cout << ((x1*x2)-(y1*y2))/(x2*x2+y2*y2) << " " << ((x1*y2)+(x2*y1))/(x2*x2+y2*y2) << endl ;}
}
	
