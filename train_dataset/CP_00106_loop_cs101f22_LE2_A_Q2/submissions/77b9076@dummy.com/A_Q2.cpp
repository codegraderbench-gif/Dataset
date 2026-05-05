#include<simplecpp>
void remul(int m,int*a,int n){
for(int y=2;y<n+1;y++){
	if(y*m<=n+1){a[y*m-2]=0;}}

}
int main(){
int n;
cin>>n;
int a[n-1];
for(int x=2;x<n+1;x++){
	a[x-2]=x;}

for(int x=2;x<n+1;x++){
	remul(x,a,n-1);}
int c=1;
for(int x=0;x<n-1;x++){if( c%5==0){if(a[x]!=0){cout<<a[x]<<endl;c=c+1;}}
	else{if(a[x]!=0){cout<<a[x]<<" ";c=c+1;}}
		}

}
