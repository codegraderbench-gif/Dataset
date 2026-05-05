#include<simplecpp>
main_program{

	int n1, n2;
	cin>>n1>>n2;

	float c;
	int a=n1, b=a+1;

	while ( a < n2 ) {
		b = a+1 ;
		c = 1;
		while ( c < n2 ) {

			c = sqrt( a*a + b*b );
			int m = c;
			float dec = c - m;
			if ( dec == 0 ){
			 cout<<a<<" "<<b<<" "<<c<<endl;
				}
			b++;
			}
		a++;
		}
}
