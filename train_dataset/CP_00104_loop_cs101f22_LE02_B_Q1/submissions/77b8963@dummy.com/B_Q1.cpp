#include<iostream>
using namespace std;
void  sqrt(float s,float epsilon){
int x0;
float xi;

for(int i=0;i<=100;i++){
x0=1;
int j=i+1;
float xj=(xi+(float)s/(float)xi)*0.5;
if(xj-xi<epsilon) cout<<xj;

}
}
int main()
{
 int s;
float epsilon;
cin>>s>>epsilon;
sqrt(s,epsilon);



}
