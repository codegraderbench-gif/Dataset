#include<iostream>
#include<math.h>
using namespace std;

int fct(int n){
int pro=1;
for(int x=1;x<=n;x++){pro=pro*x;}
return pro;

}
int main(){
long double x,a,s,d;
const double pi=22/7;
int n;
cin>>a;
cin>>x;
cin>>n;
d=x-a;
s=sin(a);
if (n<10){for(int i=1;i<=n;i++){
if(i%4==1){s=s+(cos(a)*pow(d,i))/(fct(i));}
else if(i%4==2){s=s-(sin(a)*pow(d,i))/(fct(i));}
else if(i%4==3){s=s-(cos(a)*pow(d,i))/(fct(i));}
else if(i%4==0){s=s+(sin(a)*pow(d,i))/(fct(i));}}}
else{
for(int i=1;i<=10;i++){
if(i%4==1){s=s+(cos(a)*pow(d,i))/(fct(i));}
else if(i%4==2){s=s-(sin(a)*pow(d,i))/(fct(i));}
else if(i%4==3){s=s-(cos(a)*pow(d,i))/(fct(i));}
else if(i%4==0){s=s+(sin(a)*pow(d,i))/(fct(i));}
}

}
cout<<fixed;
cout.precision(6);
cout<<s<<" ";
cout<<abs((s-sin(a))/sin(a));


}
