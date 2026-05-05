#include<iostream>
int main(){
float input_number;
std::cin>>input_number;
float x=input_number;
while(x>=input_number-1/2*x){
x=x -( input_number / x) / 2;}
std::cout<<x;

std::cout.precision(2);





}
