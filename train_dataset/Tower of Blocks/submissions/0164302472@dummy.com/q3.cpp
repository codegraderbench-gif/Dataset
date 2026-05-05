#include<iostream>
using namespace std;

int main(){
    
int n;
int k;
int a;
int x;
int y;

cin >> n;
cin >> k;


a = n-k;

if(a%3==0){
x= a/3;
} else if(a%2==0){
    y = a;
}

cout<< y*3/2;
}