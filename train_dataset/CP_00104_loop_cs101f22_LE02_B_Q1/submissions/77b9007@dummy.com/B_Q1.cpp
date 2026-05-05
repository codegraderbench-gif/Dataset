#include <iostream>
using namespace std;

float getsqrt(int s,double eps){

  float result=5;
  float temp1=2, temp2=3;
  while(abs(temp1-temp2)>=eps){
    temp1=result;
    result=(result+(s/result))/2;
    temp2=result;
     }
    return result; }

int main(){
  int s;
  cin>>s;
  double eps;
  cin>>eps;
  if(s>0 && eps<=0.01){
   cout<< getsqrt(s,eps); } }
