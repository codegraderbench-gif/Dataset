/*
A triangular number counts the number of objects arranged in an equilateral triangle.
It turns out that the nth triangular number is equal to the sum of the n natural numbers from 1 to n. 
A diagram is shown here below. 
Your task is to write a C++ program with a function which returns true if the number is triangular
and false otherwise. 
To get points, the logic of your code needs to be correct, and you must write a function. 
Your code should print 1 if the number is triangular and 0 if it is not triangular. 
*/
#include <iostream>
using namespace std;

bool f(int x){

bool flag=false;

for(int i=1; 2*x-i*(i+1)>=0; i++){
        if(2*x-i*(i+1)==0) flag=true;
}
return flag;
}

int main(){
int x;
cin>>x;
if(f(x)) cout<<"1"<<endl;
else cout<<"0"<<endl;
}
