#include<simplecpp>
main_program{
int start , end , a , b, c , cfactor;
cin >> start >> end;
a = start;

repeat(end-start+1){
	b = a +1;
	repeat(end-start+1-a){
		c = sqrt(a*a + b*b);
		cfactor = b % a;
		
		if((c*c == a*a + b*b) && c <= end && cfactor!=0 && cfactor!=1 && c % cfactor != 0) {cout << a << " " << b << " " << c << endl;
													}
		if ((c*c == a*a + b*b && c <= end && cfactor == 1) && c <= end) {cout << a << " " << b << " " << c << endl;
													}
		b = b + 1;
		}
	a =a+1;
	}
	
}
