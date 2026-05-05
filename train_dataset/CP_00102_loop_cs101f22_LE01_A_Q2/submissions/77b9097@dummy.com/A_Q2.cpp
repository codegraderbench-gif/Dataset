#include<iostream>
#include<cmath>
using namespace std;

int main(){

int i,n,z,a=0,b=0,c=0,d=0,e=0,f=0,g=0,h=0,i=0,j=0;
cin>>n;
b=n;
for( i=0;z!=0;i++){

z=z/10;


}
if(i%2==0){
for (int j=1;n!=0;j++){
switch(n%10){
case 0:a+=j;break;
case 1: b+=j;break;
case 2:c+=j;break;
case 3:d+=j;break;
case 4:e+=j;break;
case 5:f+=j;break;
case 6:g+=j;break;
case 7:h+=j;break;
case 8:i+=j;break;
case 9:j+=j;break;

}
n=n/10;
}
if((a==0 ||a==i+1)&(b==0 ||b==i+1)&(c==0 ||c==i+1)&(d==0 ||d==i+1)&(e==0 ||e==i+1)&(f==0 ||f==i+1)&(g==0 ||g==i+1)&(h==0 ||h==i+1)&(i==0 ||i==i+1)&(j==0 ||j==i+1))
{cout<<1;}
else cout<<0;
}

}
