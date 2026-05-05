#include <iostream>

using namespace std;

int main (){
int n;
cin>>n;
int a[n-1];
for (int i=0;i<n-1;i++) {
int j=2;
a[i]=j;
j=j+1;
}
int *b;
for (int i=2;i<n+1;i++) {
 for (int j=2;j<n;j++) {
 int k=i*j;
 while(k<n){
 for (int y=0;y>-1;y++) {
 b[y]=k;}
 }
 }
 }

for (int i=0;i<n-1;i++){
 for (int y=0;y>-1;y++){
 if (a[i] != b[y]) cout<<a[i];
 }}
 }
  


