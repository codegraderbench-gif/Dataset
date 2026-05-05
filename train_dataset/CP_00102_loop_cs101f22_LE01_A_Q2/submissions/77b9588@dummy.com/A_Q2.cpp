#include<simplecpp>
#include<cmath>


main_program{

int n,m,k=0,l;
cin>>n ;
m = n;
while (m) {
	m=m/10;
	k++;
	} 
m =0;
l=n;
// k is the no. of digits in n 
for (int i =k-1; i >=0; i--){
	
	m = m +((l%10)*pow(10,i)); 
	l=l/10;
	}

if (m==n){cout <<"1";}
else {cout<<"0";}
}
