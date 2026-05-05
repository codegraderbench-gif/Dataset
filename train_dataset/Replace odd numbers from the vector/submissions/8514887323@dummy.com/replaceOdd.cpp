#include<iostream>
using std::cin;using std::cout;using std::endl;
int main () {
    int f;
    cin>>f;
    if (f>100) {
        cout<<"Limit Is Upto 100 numbers";
    }
    else
  { int A[f];
   int a=0;
   while(a<f){
int b;
cin>>b;
A[a]=b;
a++;
   }
   int d;
   d=a;
   a--;
   while(a>=0) {
    int c;
    c=A[a];
    cout<<c<<" ";
    a--;
   }
   cout<<endl;
   a++;
   while(a<d) {
    int e;
    e=A[a];
    if ((e%2)==0) {
cout<<e<<" ";
    }
    else cout<<"0 ";
    a++;
   }
  }
}