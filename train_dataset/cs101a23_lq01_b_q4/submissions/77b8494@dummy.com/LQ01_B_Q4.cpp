#include<iostream>
using namespace std;
int main(){

float input_number; 
cin>>input_number;

float x;
x= input_number;
for (int i= 0; i<100; i++){
x= float(x + float(input_number)/float(x))/2.0;
}

cout << fixed; // uses fixed floating point representation
cout.precision(3); // print two digits after the decimal point
cout<<x;
}
