#include <iostream>
using namespace std;
//in my program marking means making it 0
int main(){
int n;
cin>>n;
int a[n-1];
for(int i=0;i<n-1;i++){
a[i]=i+2;
}
for(int j=0;j<n-1;j++){
if(a[j]!=0){for(int t=j+1;t<=n-2;t++){
            if(a[t]%a[j]==0) a[t]=0;}
}
else continue;
}
int z=1;
for(int i=0;i<n-1;i++){

if(a[i]!=0){if(z%5!=0) cout<<a[i]<<" ";
           else cout<<a[i]<<endl;
           z++;}

}
}
