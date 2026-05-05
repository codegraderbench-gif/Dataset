#include <simplecpp>

main_program{
int n;
cin>>n;
int a[n];
for(int i=0;i<n;i++){
   cin>>a[i];
   }
int b[n];
for(int i=0;i<n;i++){
   b[i]=0;
   }
for(int i=0;i<n;i++){
    bool x;
    for(int k=0;k<i;k++){
           if(a[k]==a[i]) x=0;
           else continue;
           }
    if(x==0) continue;
    for(int j=i;j<n;j++){
           if(a[j]==a[i]) b[i]=b[i]+1;
           else continue;
           }
   }
int m;
m=0;
for (int i=0;i<n;i++){
   m=max(m,b[i]);
   }
for (int i=0;i<n;i++){
   if(b[i]==m) cout<<a[i]<<" "<<b[i]<<" ";
   else continue;
   }
}
