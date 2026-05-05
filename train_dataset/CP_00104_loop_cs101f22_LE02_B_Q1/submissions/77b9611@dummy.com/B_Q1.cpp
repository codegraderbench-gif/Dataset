#include<iostream>
using namespace std;
int main{
int s;
cin>>s;
int x0 = sqrt(s);
float x1 = (x0 + (s/x0))/2;
cout<<x1;
return 0;
}

