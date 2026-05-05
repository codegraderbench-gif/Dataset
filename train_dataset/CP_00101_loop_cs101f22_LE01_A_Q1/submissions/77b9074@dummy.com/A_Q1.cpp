#include <iostream>
#include <math.h>

using namespace std;

int main(){
float a,x;
int n;
cin>>a>>x>>n;
float fa=sin(a);
float ea=sin(a);
float rae;
int fac=1;
for(int i=1;i<n;i++){
fac*=i;
if(i%4==0){
ea+=(pow((x-a),i)*sin(a))/fac;
}
else if (i%4==1){
ea+=(pow((x-a),i)*cos(a))/fac;
}
else if(i%4==2){
ea-=(pow((x-a),i)*sin(a))/fac;
}
else{
ea-=(pow((x-a),i)*cos(a))/fac;
}
}
rae=abs(ea-fa)/abs(fa);
cout<<fixed;
cout.precision(6);
cout<<ea<<" "<<rae;
}

