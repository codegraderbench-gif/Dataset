#include <simplecpp>
float my_fmod(float x,float y)
{      int k;
       	for(int i=0;;i++)
	{ if((y*(i+1))>x)
		{k=i;
		break;}}
       		float s=x-((k)*y);
	        return s;}
	main_program{
		float x,y; cin >> x>>y;
		float z=my_fmod(x,y);
                cout <<fixed;
		cout.precision(3);
		cout <<z;}

