#include<iostream>

#include <cmath>

using namespace std;

int fac(int n){

if(n==1){return 1;}

else{

int i=n-1;

while(i>0){

n=n*i;

i--;

}

return n;

}

}


int main(){

double a,x;int n;

cin >> a >> x >> n;


double len = x-a;

double y =sin(a);

double z;

for(int i=1;i<n+1;i++){

if(i%4==1){z=cos(a);}

else if(i%4==2){z=-sin(a);}

else if(i%4==3){z=-cos(a);}

else{z=sin(a);}

y = y+(((pow(len,i))/fac(i))*z);

}

double err = fabs(y - sin (a))/fabs(sin(a));

cout << fixed;

cout.precision(6);

cout << y << " " << err;

}
