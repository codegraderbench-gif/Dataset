#include<simplecpp>
main_program{
int start,end,a,b,c,d,x,y,i;
cin>>start>>end;
a=start;
b=start+1;
while(b<=end){
if(a>=start){x=a;}
if(b>=a){y=b;}
if(a>b){d=b;}
else{d=a;}
i=2;
bool found=false;
c=sqrt(a*a+b*b);
while(i<d){if(a%i==0&&b%i==0){found=true;break;}
	
i++;}
if(!found){cout<<a<<' '<<b<<' '<<c<<' ';}
else{cout<<'0';}
a++;
b++;}

}
