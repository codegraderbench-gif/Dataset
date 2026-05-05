#include<simplecpp>
#include<cmath>

main_program{

float x,a,f,er;
int n ;

cin >>a>>x>>n;

f = sin(a);

for (int i = 1; i <=n ; i++){
	float t,l=1;
	l = l*i;
	if (i%4 ==1){
		t = cos(a);
		}
	if (i%4 ==2){
		t= -(sin(a));
		}
	if (i%4 ==3){
		t = - (cos(a));
		}
	
	if (i%4 ==0){
		t = +sin(a);
		}
	t= t*(pow((x-a),i));
	t= t/l;
	f= f+t;
	
}

er=fabs((f-sin(a))/sin(a));

cout << fixed;      

cout.precision(6);

cout <<f <<"\n";
cout<< er ;






}
