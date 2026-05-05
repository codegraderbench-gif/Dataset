#include<iostream>
#include<math.h>
using namespace std;
int main()
{
	float a,x,s=0;
	 int n,m,i=0;
//	cout<<fac(0);
	cout<<fixed;
	cout.precision(6);
	cin>>a>>x>>n;
//	cout<<sin(3.14/2)<<" ";

	for(int v=n/4;v>0;v--)
	{
	m=1;	s+=(pow((x-a),i))*sin(a)/m;++i;
	m*=i;	s+=(pow((x-a),i))*cos(a)/m;++i;
	m*=i;	s+=(pow((x-a),i))*(-1)*sin(a)/m;++i;
	m*=i;	s+=(pow((x-a),i))*(-1)*cos(a)/m;++i;
	}
	
	if(n%4==3)
		{       m*=i;         s+=(pow((x-a),i))*sin(a)/m;++i;
         m*=i;       s+=(pow((x-a),i))*cos(a)/m;++i;
         m*=i;       s+=(pow((x-a),i))*(-1)*sin(a)/m;++i;
		}
	 if(n%4==2)
                {          m*=i;      s+=(pow((x-a),i))*sin(a)/m;++i;
            m*=i;    s+=(pow((x-a),i))*cos(a)/m;++i;
                }
	 if(n%4==1)
                {     m*=i;           s+=(pow((x-a),i))*sin(a)/m;++i;
                }
	cout<<s<<" ";
	cout<<(s-(sin(a)))/sin(a);

}

/*int fac(int c)
	{	int b=1;
		for(int d=c;d>0;d--){b*=d;}
		return b;
	}
*/
