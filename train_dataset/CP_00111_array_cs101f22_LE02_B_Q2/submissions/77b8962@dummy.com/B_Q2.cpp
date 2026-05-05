#include <iostream>
#include <cmath>

using namespace std;

int main(){
int n;
cin >> n;
int a[n],b[20];
for(int i=0;i<n;i++){cin >> a[i];}



for (int i=0;i<20;i++)b[i]=0;
for (int i=0;i<n;i++){
for (int t=0;t<n;t++){

if (a[t]==a[i])b[i]++;


    
 }   
}

int j=0;
for(int i=0;i<20;i++){
j=max(j,b[i]);
}
int index=0;
for(int i=0;i<20;i++){
if(j==b[i])index=i;
}
cout << a[index] << " " << j;
}




