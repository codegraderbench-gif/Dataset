#include<simplecpp>
main_program{
	double y;//y is between 0 and 1
	cin>>y;
	double x1=0,x2=PI/2;
	//The function is sin x-y.I am using bijection method to compute roots.
	//Let x represent mean of x1 and x2 and b represent the boolean variable that shows the sign of sin x-y
	//Let us use bijection till sin x and y are epsilon close.Here we take epsilon 1e-20 which is more than enough for 3 decimal
	// accuracy
	float epsilon=pow(10,-20);
	double x=(x1+x2)/2;
	bool b=(sin(x)-y)>0;
	while ((sin(x)-y)>epsilon || (sin (x)-y)<-1*epsilon)  //To show that when absolute value of sin x-y is more than epsilon
	{
		if (b==true)
		{
			x2=x;
		}
		else x1=x;
		x=(x1+x2)/2;
		b=(sin(x)-y)>0;
	}
	cout<< fixed;
	cout.precision(3);
	cout<<x<<endl;
}
	

