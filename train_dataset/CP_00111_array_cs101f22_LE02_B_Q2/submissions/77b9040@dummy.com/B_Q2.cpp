#include<simplecpp>
int mymax(int* b,int n){int max=0;
for(int i=0;i<n;i++){
	if(b[i]>b[max]) max=i;
  }return max;
}
main_program{
int n;cin>>n;int a[n];int b[n];
	for(int i=0;i<n;i++){ cin>>a[i];b[i]=0;}
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
if(a[i]==a[j])b[i]=b[i]+1;
  }
  } int k=mymax(b,n);cout<<a[k]<<" "<<b[k];
}
