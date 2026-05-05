#include<iostream>
#include<math.h>
using namespace std;

int factorial(int x){
  int m = 1;
  if(x<2){return 1;}
  else{for(int i = 1;i<=x; i++){
     m = m*i;
  }
  return m;

  }

}

int main(){
  float a,x;
  int n;
  float num1 = 0.0,num2 = 0.0;
  cin>>a>>x>>n;
  for(int i=0; i<n; i++){
    if(i%2 == 1){
    int l = factorial(i);
    num1 = num1+(float(pow((x-a),i))*cos(a))/float(l);}
    else{
    int k = factorial(i);
    num2 = num2+(float(pow((x-a),i))*sin(a))/float(k);}
  }
  cout<<fixed;
  cout.precision(6);
  float num3 = num1+num2;
  cout<<num3;

  cout<<(float)(sin(a)-num3)/sin(a);

return 0;
}
