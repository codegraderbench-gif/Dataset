#include <iostream>
using namespace std;
void swap(int& a,int& b){
int temp = a;
a = b;
b = temp;
return;
}
int main(){
int n;
cin>>n;
int a[n];
for(int i=0;i<n<25;i++){
cin>>a[i];
}
for(int j=0;j<n<25;j++){
    for(int k=1;k<n<25;k++){
while(a[k]<a[j]){
   swap(a[j],a[k]);
  }
}
  }
for(int y=0;y<n<25;y++){
  cout<<a[y];
    }
 return 0;
     }
