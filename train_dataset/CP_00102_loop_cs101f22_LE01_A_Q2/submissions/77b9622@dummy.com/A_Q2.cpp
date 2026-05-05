#include <iostream>
using namespace std;
int main()
{
int n , num , rev=0 , digit ;
cin >> num;

n=num;
do{

digit=num%10;
rev = (rev*10) + digit;
num = num/10;
} while(num !=0);

if(n==rev)
cout<<"1";

else 
cout<< "0";

}
