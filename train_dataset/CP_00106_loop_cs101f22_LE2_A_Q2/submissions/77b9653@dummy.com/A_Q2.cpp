#include<simplecpp>
main_program{
int n;
cin>> n;
int m=0;
int a[n];
for(int i=0; i<(n-1) ; i++){
a[0]=2;
a[i+1]=a[i]+1;
}
for(int i=0;i<n;i++){
int x=0;
for(int j=2;j<=n;j++){
if(a[i]%j==0) x=x+1;
}
if (x==1) cout<<a[i]<<" ";
if(x==1) m=m+1;
if(m%5==0) cout<<"\n";
}
}
