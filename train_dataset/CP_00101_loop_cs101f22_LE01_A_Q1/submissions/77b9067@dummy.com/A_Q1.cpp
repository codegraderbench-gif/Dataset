#include<simplecpp>
main_program {
double a,x;
int n;
cin>>a>>x;
cin>>n;
double y;
y=x-a;
double p,q,r,s;
p= sin(a);
q= cos(a);
r= -sin(a);
s= -cos(a);
double sumval=p;
for(int i=1;i<=n;i++){
float product=1;
for(int j=1;j<=i;j++){
product=product*j;
}
double pro=1;
for(int k=1;k<=i;k++){
pro*=y;
}
if(i%4==1){
sumval=sumval+(pro*q)/(product);}
else if(i%4==2){
sumval=sumval+(pro*r)/(product);}
else if(i%4==3){
sumval=sumval+(pro*s)/(product);}
else if(i%4==0){double d=(pro*p)/(product);
sumval+=d;}
}
cout<<fixed;
cout.precision(6);
cout<<sumval<<" ";
double t;
t = (fabs(sumval-p))/(fabs(p));
cout<<fixed;
cout.precision(6);
cout<<t;
}


