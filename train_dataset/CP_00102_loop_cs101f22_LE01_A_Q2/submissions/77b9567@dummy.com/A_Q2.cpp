#include <iostream>
#include <cmath>

using namespace std;

int main()
{
int n , p = 0, i = 0, q , j = 0,r;
cin >> n ;
r = q = n ;
while(r >0)
{
j++;
r = r/10;
}
//cout << j << endl;
while (n > 0)
{

p += (n%10)*int(pow(10,j-i-1)) ;
n = n/10 ;
i++;
//cout << p << endl ;

}
// p = p/100 ;
//cout << p << endl;
//cout << q << endl;
if( q == p)
{
cout << "1";
}
else
{
cout << "0";
}


}
