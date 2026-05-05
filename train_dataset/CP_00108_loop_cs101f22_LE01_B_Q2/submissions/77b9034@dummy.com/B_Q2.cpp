#include <iostream>
#include <cmath>
using namespace std;
int main(){
int n,m=0;
cin>>n;
int i=0;
int k=0;
while(n/10 !=0){
	k=n%10;
	n=n/10;
	m= 10*m+k;
	i++;
		}
cout<<m*10+n;
}
