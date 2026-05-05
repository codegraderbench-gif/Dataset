#include<iostream>
#include<cmath>
using namespace std;
int main(){
int n;cin>>n;
int a[n];
for(int i=0;i<n;i++){cin>>a[i];}
//inputted the array
//int b[n];int c[n];
//determine no of distinct elements

for(int i=0;i<n;i++){
	int x=1;
	for(int j=i+1;j<n;j++){
		if(a[j]==a[i]){
			int temp=a[j];
			a[j]=a[i+x];
			a[i+x]=temp;}
		}
	}
//for(int i=0;i<n;i++){cout<<a[i]<<' ';}
//determine distinct values
/*int val=a[0];
int c=1;
for(int i=0;i<n;i++){
	if(a[i]!=val){c++;}
	}
// c is number of distinct numbers
int ans[2*c];
int d=0;
int j=0;
for(int i=0;i<n;i++){
	if(a[i]==val){d++;}
	else{ans[j]=val;ans[j+1]=d;d=i;j=j+2;}
	}
for(int i=0;i<2*c;i++){cout<<ans[i];}
int i=0;
int max=0;
int val=a[0];
while(i<n){
	int c=0;
	if(a[i]==val){c++;}
	}
*/
int max=0;
int d=0;
int val=a[0];
for(int i=0;i<n;i++){
	if(a[i]==val){d++;}
	if(a[i]!=val || i==(n-1)){
		if(max<d){max=d;}
		d=0;val=a[i];
		}
	}
//cout<<max<<endl;


d=0;
val=a[0];
for(int i=0;i<n;i++){
        if(a[i]==val){d++;}
        
                if(max==d){cout<<val<<" "<<d<<endl;break;}
                //d=0;val=a[i];
                
        }



}
