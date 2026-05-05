#include<simplecpp>

main_program {
	
int n ;
cin >> n ;
int x=n;
int y;
int k=0;

while (n!=0) 
{
y=n%10;
k=(k*10)+y;
n=n/10;  
}
if (x==k) 
{
cout << "1";
} 
else (cout << "0") ;
}