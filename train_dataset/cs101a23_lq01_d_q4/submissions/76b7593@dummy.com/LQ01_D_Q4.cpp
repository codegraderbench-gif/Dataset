#include<simplecpp>

float my_fmod(float m,float n)
{
        float r1=m/n;
	float r2=trunc(r1);
	float f=m-r2*n;
	return f;
}

int main()
{
	float x,y;
	cin>>x>>y;
        float f=my_fmod(x,y);
	cout<<fixed;
	cout.precision(3);
        cout<<f;
}

