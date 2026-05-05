#include<iostream>
#include<math.h>
using namespace std;
int main(){
int n,i=0,arr[100],j;
cin>>n;
int x=n;
while(n>0){
int m=n%10;
n=(n-m)/10;
i++;
}

for( j=0; j<i;j++){
arr[j]=x%10;
x=(x-arr[j])/10;}
if (arr[j]==arr[i-j-1]) cout<<1;
else cout<< 0;

}
