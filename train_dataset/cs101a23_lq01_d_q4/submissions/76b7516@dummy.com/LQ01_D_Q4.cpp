#include<simplecpp>
float my_fmod(float x, float y)
{
	float mod=1;
	int t=0;
     for(t=0;;t++)
     {
       
       if((x-t*y)>0)

	       mod=x-t*y;
       else
	       break;
      }
    return mod;
}
main_program{
	float x,y;
	cin>>x>>y;
	cout<<fixed;
	cout.precision(3);
	cout<<my_fmod(x,y);
}


