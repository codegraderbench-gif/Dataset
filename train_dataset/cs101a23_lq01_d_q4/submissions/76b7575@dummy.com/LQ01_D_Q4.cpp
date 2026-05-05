#include<simplecpp>
float my_fmod(float x, float y)
{	float c;
	int i=0;
for(i=0;c>0;i++){
       c=x-y;
       x=c;
     if(c<y) break; 
}       
return c;
}
main_program{
	float x,y;
	cin>>x>>y;
	cout<<fixed;
	cout.precision(3);
	cout<<my_fmod(x,y);
}
