#include<iostream>
#include<math.h>
using namespace std;
int n(int a){
int i=0;
while (a>0){i++;a=a/10}
return i;
}

int f(int n){
int r=n(n),k=0,a=0;
for (int i=0;i<n(n);i++){
r--;
a=
k=k+n/pow(10,r)
}
return k;
}
int main (){

int a;
cin >> a;
cout << f(a);

}


