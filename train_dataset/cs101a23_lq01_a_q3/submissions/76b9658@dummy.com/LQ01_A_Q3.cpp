#include<simplecpp>
main_program
{
	float a,b;
	cin>>a>>b;

	while(a>=-100&&a<=100&&b>=-100&&b<=100)
	{
		if(b<2)
			cout<<"1.000";
		else if(b>=2&&b<3)
			cout<<"2.000";
		else if(a<=3&&b>=3)
			cout<<"3.000";
		break;
	}
}

