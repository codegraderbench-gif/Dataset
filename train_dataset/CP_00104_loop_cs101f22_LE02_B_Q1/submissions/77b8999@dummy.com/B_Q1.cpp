#include<iostream>
using namespace std;
double f(int S,double epsilon){
       double  x,y,z;
       x=S;
       y=(x+S/x)/2;
       while(y-x>epsilon){
          x=y;
          y=(x+S/x)/2;
          }
       return y;
      
 }
int main(){
           int S;
           double epsilon;
           cin>>S>>epsilon;
           cout<<fixed;
           cout.precision(5);
           cout<<f(S,epsilon);
}
           
           
