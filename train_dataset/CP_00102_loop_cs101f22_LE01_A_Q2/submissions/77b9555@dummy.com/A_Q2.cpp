#include<iostream>
#include<math.h>
using namespace std;
int j=0,n1,n2;
	int a,c;
	int n3;
 int main(){

	cin >> n1;
	n2=n1;
	n3=n1;
	while(n1!=0)
	{
	j++;
	n1=n1/10;
	}
	while(n2!=0)
	{
	a=n2%10;
	
	n2=n2/10;
	c=c+pow(10,j-1)*a;
	j--;

	}
	if(c==n3)
	cout << "1";
	else
	cout << "0";
}