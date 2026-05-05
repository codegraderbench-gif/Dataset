#include<simplecpp>
main_program{
int start,end,a,b,c;
cin>>start>>end;
a=start;
b=a+1;
c=a+2;
while(a<b)
{if(a*a+b*b==c*c){
cout<<a<<b<<c<<"\n";}
else{
 while(b<c) {
	 if(a*a+b*b==c*c){
         cout<<a<<b<<c<<"\n";}
         else{
          while(c<=end){
            if(a*a+b*b==c*c){
              cout<<a<<b<<c<<"\n";}
            else{
                c++;}}
         c=a+3;
         b++;}
}}
b=a+2;
a++;}}
