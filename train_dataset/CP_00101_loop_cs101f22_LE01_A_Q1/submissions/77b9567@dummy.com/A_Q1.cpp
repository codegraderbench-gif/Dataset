#include <iostream>
#include <cmath>


using namespace std;

float fact(int u)
{

float fres = 1 ;
for( int j =1 ; j <= u ; j++)
{
fres *=j ;
}

return fres ;

}

float deri(float v, int b)
{

if(b%4 == 0)
{
return sin(v);
}

else if(b%4 == 1)
{
return cos(v);
}

else if(b%4 == 2 )
{
return -sin(v);
}

else if (b%4 == 3)
{
return -cos(v);
}


}

float power(float x , int y)
{
float prod = 1;

for(int i = 0 ; i < y; i++)
{
prod *= x ;

}

return prod;


}

int main()
{
float x , a , sum = 0, relerror;
int n ;
cin >> x >> a >> n ;



for(int i = 0 ; i < n ; i++)
{
 sum += float(deri(a, i))*float(pow(x-a, i))/fact(i);

}

relerror = abs(sin(a)-sum)/abs(sin(a));

cout << fixed ;
cout.precision(6);

cout << sum << " " << relerror  ;

return 0 ;


}
