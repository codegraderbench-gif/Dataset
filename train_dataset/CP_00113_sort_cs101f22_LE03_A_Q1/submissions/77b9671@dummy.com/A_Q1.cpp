#include<iostream>
using namespace std;
int string_compare(char a[][12] , int n){
for(int i=0; i<n; i++){
for(int j=i+1; j<n; j++){
int k=0;
while(true){
if ( a[i][k] == 0 && a[j][k] == 0) return 0;
if(a[i][k] == 0) return -1;
if(a[j][k] == 0) return 1;
if(a[i][k] < a[j][k]) return -1;
if(a[i][k] > a[j][k]) return 1;
k++;
}
}
}
return 0; 
}

int main(){
int n; 
cin>>n;
char a[n][12];
for(int i=0; i<n; i++){
cin>>a[i];
}
string_compare(a,n);
string_sort(a,n);
for(int i=0; i<n; i++){
cout<<a[i]<<endl;
}
}
