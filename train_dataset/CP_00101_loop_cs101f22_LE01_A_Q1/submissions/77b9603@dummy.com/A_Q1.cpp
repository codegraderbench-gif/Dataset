#include <iostream>
using namespace std;
#include <cmath>

int main(){
float e,a,x,fac=1,b,sum=0;
int n;
cin>>a>>x>>n;
for(int i=0; i<=n; i++){
	if (i%4==0){b=sin(a);}
	else if (i%4==1){b=cos(a);}
	else if (i%4==2){b=-sin(a);}
	else if (i%4==3){b=-cos(a);}
	if(i==1||i==0){fac=1;}
	else{for(int j=i;j>=1;j--){fac=fac*j;}}
	sum=sum+ (b/fac)*(pow((x-a),i));
}
e=(abs(sum-sin(a)))/(abs(sin(a)));
cout<< fixed;
cout.precision(6);
cout<<sum<<" "<<e;
}
