#include <iostream>
using namespace std;
int main(){
int n,k,i,a,r;
bool flag;
cin>>n;
if(2<=n){

if (n%2==0){	cout<<2<<endl;
		for(a=0;n%2==0;a++)
				{r=n/2;
				n=r;
				if(r%2!=0) break;
				 }
	}
k=3;
while(k<=n){
if (n%k==0 && k!=n){	cout<<k<<endl;flag=1;
		for(a=0;flag==1;a++)
				{r=n/k;
				n=r;
				if(r%k!=0) flag=0;
				 }
		}
else if (k==n) cout<<k<<endl;
k=k+2;
}


}


}
