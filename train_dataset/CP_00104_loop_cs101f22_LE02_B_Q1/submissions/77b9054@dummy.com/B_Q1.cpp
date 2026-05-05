#include<iostream>
using namespace std;
void mysqrt(float x,float eps){
float a[1000000];
a[0]=x;
int n;
for(int i=0; ;i++){
         a[i+1]=(a[i]+(x/a[i]))/2;
if(a[i+1]-a[i]<eps &&a[i+1]-a[i]>-eps){n=i+1;break;}}
cout<<a[n];}
int main(){
float S,eps;
cin>>S>>eps;
mysqrt(S,eps);
}
