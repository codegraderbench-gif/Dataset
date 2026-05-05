#include<iostream>
#include<cstring>
#define MAX 100
using namespace std;
void swap(char *a,char *b){
char t=*a;
*a=*b;
*b=t;
}
int string_compare(char *f,char *s){
int i=0;
while(true){
if(f[i]==0 && s[i]==0) return 0;
else if(f[i]==0) return 1;
else if(s[i]==0) return -1;
else if(f[i]<s[i]) return 1;
else if(s[i]<f[i]) return -1;
i++;
}
return 0;
}
void string_sort(char *A,int n){
for(int i=0;i<n;i++){
 for(int j=i+1;j<n;j++){
  if(A[j]>A[i]){swap(&A[j],&A[i]);}
for(int p=0;p<n;p++){cout<<A[p]<<" ";}
cout<<endl;

}
}
}
int main(){
int n;
cin>>n;
char  A[n];
for(int i=0;i<n;i++){
cin.sync();
cin>>A[i];}
string_sort(A,n);
cout<<endl;
cout<<n<<2;}
