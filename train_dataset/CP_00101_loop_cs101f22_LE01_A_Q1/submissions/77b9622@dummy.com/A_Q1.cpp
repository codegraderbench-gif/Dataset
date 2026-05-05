#include <iostream>
using namespace std;
int main()
{
int num , rev=0 , digit ;
cin >> n;

do{

digit=num%10
rev = (rev*10) + digit
num = num/10
} while(num !=0);

if(num==rev)
cout<<"1";

else 
cout<< "0"


}
