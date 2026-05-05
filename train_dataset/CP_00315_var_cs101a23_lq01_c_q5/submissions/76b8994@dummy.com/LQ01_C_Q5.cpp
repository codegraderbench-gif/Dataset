#include<iostream>
using namespace std;
float pow(float x, int y){
for(int i=1;i<y;i++){
 x=x*x;}
return x;
}
int main(){
  float y;
  cin>>y;
  float x= y+ pow(y,3)/6 + 9*pow(y,5)/120 + 225*pow(y,7)/5040;
  cout<<fixed;
  cout.precision(3);
  cout<<x;
  }
