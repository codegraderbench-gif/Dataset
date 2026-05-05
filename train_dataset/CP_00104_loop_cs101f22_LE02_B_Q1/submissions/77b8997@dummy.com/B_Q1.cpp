#include<iostream>
using namespace std;
void  iterate(double s,double epsilon){
	int i=0;double x0=3;double x1=(double(  x0)+double ( s)/double ( x0))/2.0;
for(i=0;i<100;i++){
if(x1-x0>epsilon)
  x0=x1;
}if(x1-x0<=epsilon) cout<<x1;
 
cout<<fixed;
cout.precision(5);}
int main(){
	double  s;
	double epsilon;
	cin>>s>>epsilon;
	iterate(s,epsilon);
}
