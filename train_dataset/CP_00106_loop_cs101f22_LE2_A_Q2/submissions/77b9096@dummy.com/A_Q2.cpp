#include<iostream>
using namespace std;

int main(){

int n;
int a[n-1];
cin >> n;

for(int i=0;i<n-1;i++){a[i]=i+2;}

int *npr1;
for(int i=2;i<n-1;i++){

  for(int j=2;j<(n/i)+1;j++){
  
    npr1[j-2]=j*a[i-2];
  }
}
for(int i=0;i<n-1;i++){
 
  if(npr1!=a+i){cout << a[i] << " ";}
}

}  
