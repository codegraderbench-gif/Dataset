#include<iostream>
using namespace std;
int argmax (int z[], int x[], int y) {
int maxindex = 0;
for(int m =1; m<y;m++) {
   if(x[maxindex] < x[m]) { maxindex = m;}
}
cout << z[maxindex] << x[maxindex];
return 0; 
}
int main() {
int n; cin >> n;
int a[n];
for(int i=0; i<n;i++) {
cin >> a[i]; }
int hist[n];
for(int i = 0; i<n; i++) {  hist[i] = 0;}

for(int i=0;i<n;i++) {
  for(int j=0;j<n;j++) {
  if(a[i] ==a[j]) { hist[i]++;}
  }
  }
 argmax(a,hist,20);
}
