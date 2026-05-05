#include<simplecpp>
main_program{
float a,x,n;cin>>a>>x>>n;
float k=x-a;
double f=0,ti;
for(int i=1;i<=n;i++){
double l1,l2,l3;
l1=l2=l3=1;
for(int j=1;j<=i-1;j++)
{
l3=l3*k;l2=l2*j;
}
if(i%2==0){
for(int j=1;j<=(i+2)/2;j++){
l1=l1*(-1);
}
ti=cos(a);
}
if(i%2==1){
for(int j=1;j<=(i+3)/2;j++){
l1=l1*(-1);
}
ti=sin(a);
}
ti=ti*(l1*l3)/l2;
f=f+ti;
}
cout<<fixed;
cout.precision(6);
cout<<f<<" ";
cout<<fabs((f-sin(a))/sin(a))<<endl;
}

