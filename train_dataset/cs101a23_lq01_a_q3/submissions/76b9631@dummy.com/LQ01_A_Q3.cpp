#include<simplecpp>
float fxn(double x)
{
	float sum = x*x*x - 6*x*x + 11*x - 6;
	return sum;
}

main_program 
{
	double x1, x2;
	cin >> x1 >> x2;

        repeat(1000)
	{
		float f1 = fxn(x1), f2 = fxn(x2);
		float fmid = fxn((x1+x2)/2);
		if((f1*fmid < 0)&&(f2*fmid > 0))
			x2 = (x1+x2)/2;
		else if((f1*fmid > 0)&&(f2*fmid < 0))
			x1 = (x1+x2)/2;
	}

	cout << (float)(x1+x2)/2 << ".000" << endl;
}
