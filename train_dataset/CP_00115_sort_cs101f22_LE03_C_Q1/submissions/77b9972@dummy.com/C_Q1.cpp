#include<iostream>
using namespace std;
int string_compare(char*first, char*second){
int i=0;
while(true){
if(first[i]==0 && second[i]==0) return 0;
if(first[i]==0) return 1;
if(second[i]==0) return -1;
if(first[i]<second[i]) return 1;
if(first[i]>second[i]) return -1;
i++;}
return 0;
}
void string_sort(char A[][12],int n, int &s){
for(int i=0; i<n-1; i++){
for(int j=0; j<n-1-i;j++){
if(string_compare(A[j],A[j+1])==1){swap(A[j],A[j+1]); s++;}
}
}
return;
}
int main(){
int n,i=0,s=0;
cin>>n;
char A[n][12];

while(i<n){cin>>A[i]; i++;}
string_sort(A,n,s);
cout<<endl;
for(int i=0; i<n; i++){cout<<A[i]<<" ";} cout<<endl;
cout<<n*(n-1)/2-1<<" "<<s;
return 0;


}
