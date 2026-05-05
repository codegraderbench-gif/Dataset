#include<simplecpp>
main_program{
	int start,end,a,b,c;
	cin >> start>>end;
	a=start;
	b=a+1;
	c=b+1;
	while(a<end){
		while(b<end){
			for(a=a;c<end;c=c+1){
				if( a*a + b*b == c*c) cout << a << b<< c<< endl;
			};
			b=b+1;
		};
		a=a+1;
	};
}
