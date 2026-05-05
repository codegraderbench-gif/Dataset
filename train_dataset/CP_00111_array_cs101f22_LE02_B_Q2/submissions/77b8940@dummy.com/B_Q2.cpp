#include<iostream>
using namespace std;
int main(){
int n;
cin >> n;
int a[n];
for (int i=0; i<n; i++) cin >> a[i];
int b[n]={0};
for (int i=0;i<n;i++){
for (int j=0;j<n;j++){
if (a[i] == a[j]) {
b[i] ++;
}
}
}
int maxindex = 0,c;
for (int i=0;i<n;i++){
if (maxindex < b[i]) {
maxindex = b[i];
c = i;
}
}
cout << a[c] << " " << b[c];
} 
