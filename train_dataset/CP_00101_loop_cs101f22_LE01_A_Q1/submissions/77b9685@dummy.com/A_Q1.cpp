#include<iostream>
#include<cmath>
using namespace std;

int main()
{
	float a,x; int n;
	cin >> a >> x;
	cin >>  n;

	float d;
	d = x-a;

	float sum1=0 , sum2=0 , sum3=0 , sum4=0;
	float sum = 0;
	for (int i=0 ; i<=n ; i=i+1)
	{
		int r;
		r = i%4;

		float c,e,f;
		c= pow(d,i);
		e= sin(a);
		f = cos(a);
		int fact =1;
		if( i==0 || i==1)
		{
			fact = 1;
		}
		else
		{
			for (int j=0 ; j<= i-1 ; j=j+1)
			{
				fact = fact*(i-j);
			}
			
		}

		switch(r)
		{
			case 0:
				{
					sum1 = sum1 + float(c*e)/float(fact);
					break;
				}
			case 1:
				{
					sum2 = sum2 + float(c*f)/float(fact);
					break;
				}
			case 2:
                                { 
                                        sum3 = sum3 - float(c*e)/float(fact);
                                        break;
                                }
                        case 3:
                                { 
                                        sum4 = sum4 - float(c*f)/float(fact);
                                        break;
                                }

		}
	}
	
	sum = sum1 + sum2 + sum3 + sum4;
	float error;
        error =fabs ((sum - sin(a))/(sin(a))); 
	cout << fixed;
	cout.precision(6);
	cout << sum << " " << error ;

}
