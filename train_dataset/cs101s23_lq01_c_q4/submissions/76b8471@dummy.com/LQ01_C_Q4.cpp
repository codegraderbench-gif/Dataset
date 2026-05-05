#include<simplecpp>
main_program{
int start;
int end;
int i=1,j=1,x,y,a=1,b=a+1,c;
cin>>start;
cin>>end;
while((a>start) && (a<end) && (b>start) && (b<end)){
x=a%i;y=b%j;
while((x==0) && (y==0)){
if(i!=j){
c=sqrt((a*a)+(b*b));}
i++;j++;}
b++;a++;
cout<<a<<" "<<b<<" "<<c<<" "<<endl;
}}



