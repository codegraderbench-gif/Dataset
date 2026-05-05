#include<simplecpp>
main_program{
int  n;
int r;
int p;
int q;
int     s;
int g;
int a=1;
int b=1;
 cin>>n;
 cin>>r;
 g=(n-r);
 
 repeat(r-1){
	p=(n); 
	 n--;
	 
         a=a*p;
 }
 repeat(r-1){
	 q=r;
	 r--;
	 b=b*q;
 }

s=(g*a)/b;

cout<<s;





































}
