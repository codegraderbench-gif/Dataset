#include<iostream>
using namespace std;

int main(){
int n,a,i,t;
cin >> n;
a=2;
while (n>1) {
if (n%a==0) {
while (n%a==0) {
n=n/a;
}
cout << a << endl;
}
else a++;
}
}
