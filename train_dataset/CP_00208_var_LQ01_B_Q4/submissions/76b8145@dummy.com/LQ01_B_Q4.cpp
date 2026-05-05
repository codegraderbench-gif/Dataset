//Gokula
#include <simplecpp>
main_program{
	int n,r,a,b,c;
	cin>>n>>r;
	a = n;
	b = r;
	c = n-r;
	if ((n>=1)&&(n<=35000)&&(r>=1)&&(r<=n)){
		long double t=1;
		while (true){
			t *= (((1.0*a)/(1.0*b*c)));
			//cout<<t<<endl;
			a = a-1;
			if (a==1){
				break;
			}
			if ((b>1)){
				b = b-1;
			}
			if ((c>1)){
				c = c-1;
			}	
			}
		cout<<t;
		}
			
	
	}

