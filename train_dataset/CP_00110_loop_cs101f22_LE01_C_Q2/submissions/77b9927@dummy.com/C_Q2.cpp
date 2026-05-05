#include <iostream>
using namespace std;
int main()
{
int n;
cin>> n;
for (int i=2;i<=(n/2)+1; i++)
{
if (n%i==0) cout <<i<<endl;
if (n%i==0) n=n/i;

}
}
