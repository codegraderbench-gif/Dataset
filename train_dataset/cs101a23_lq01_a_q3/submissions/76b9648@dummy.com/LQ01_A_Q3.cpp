#include<simplecpp>
main_program
{
	double x1,x2;
	cin>>x1>>x2;
	bool fx1_is_positive=(pow(x1,3)-6*pow(x1,2)+11*x1-6)>0;
	bool fmid_is_positive;
	double mid;
	while(abs(pow(mid,3)-6*pow(mid,2)+11*mid-6)>1e-20)
	{
		mid=(x1+x2)/2;
		fmid_is_positive=(pow(mid,3)-6*pow(mid,2)+11*mid-6)>0;
		if(fmid_is_positive==fx1_is_positive) x1=mid;
		else x2=mid;
	}
	cout.precision(3);
	cout<<fixed<<mid;
}

