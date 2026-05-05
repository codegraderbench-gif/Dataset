#include<simplecpp>
main_program{
int p,n,i,facval;
float a,x,sum,t,l,q;
cin >>a>>x>>n;
i=1;
facval=1;
p=1;
sum=0.0;
repeat(n){
repeat(p){
facval=facval*i;
i=i+1;
}
q=pow((x-a),p)/facval;
sum=sum+q*sin(x+p*1.5705);
p=p+1;
}
t=sin(a)+sum;
l=sum/sin(a);
cout<<fixed;
cout.precision(6);
cout<<t<<" "<<l;
}
