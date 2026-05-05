#include<iostream>
#include<cmath>
using namespace std;
void squrt(double S,double epsilon){
double arr[1000];
arr[0]=1;
for(int i=1;i<1000;i++){
arr[i]=(arr[i-1]+(S/arr[i-1]))/2;
}
for(int k=0;k<1000;k++){
if(abs(arr[k+1]-arr[k])<epsilon){
cout<<fixed;
cout.precision(5);
cout<<arr[k];
break;
}
}
}
int main(){
double S,epsilon;
cin>>S>>epsilon;
squrt(S,epsilon);
}
