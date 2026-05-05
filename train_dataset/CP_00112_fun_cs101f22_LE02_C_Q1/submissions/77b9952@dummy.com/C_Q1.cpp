#include<iostream>
using namespace std ;


int is (int a[], int n) {

int p=0;
for (int i=0 ; i<n ; i++)

{

if (a[i]<a[i+1])
{p+=1; }

else if (a[i]>a[i+1])
{p+=2;}

else return 3;

}
if(p==n){return 1;}
else if (p==2*n){ return 2;}
else return 3 ;
}

int main (){
int n;
cin >> n ;
int a[n];
for(int i=0 ; i<n ; i++){
cin >> a[i];
}

cout<< is(a,n);
}
