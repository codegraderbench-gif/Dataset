#include<iostream>
using namespace std;
int main(){
double s,epsilon;
cin>>s>>epsilon ;
double a=s/2 ,b,c,d ;
b=(a+(s/a))/2;
c=(b+(s/b))/2;
do{
b=c;
d=(c+(s/c))/2;
c=d;
}while(c-b>epsilon);
cout<<fixed;
cout.precision(5);
cout <<(c+(s/c))/2;
}
