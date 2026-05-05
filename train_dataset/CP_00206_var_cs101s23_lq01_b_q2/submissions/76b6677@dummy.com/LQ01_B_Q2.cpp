#include<iostream>
using namespace std;

int main(){
float a, b, c, d;
cin>>a>>b>>c>>d;

float e = (a/b);
float f = (c/d);

float g = float(e+f);

if(a>=1 && a<=100 && b>=1 && b<=100 && c>=1 && c<=100 && d>=1 && d<=100){
cout<<float (g)<<endl;

}
}
