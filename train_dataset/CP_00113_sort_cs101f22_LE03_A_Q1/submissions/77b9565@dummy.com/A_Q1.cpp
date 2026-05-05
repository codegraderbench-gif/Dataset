#include<iostream>
#include<cstring>
using namespace std;
int string_compare(char *a,char *b){
int i=0;
while(true){
if(a[i]==0&&b[i]==0)return 0;
if(a[i]==0)return -1;
if(b[i]==0)return 1;
if(a[i]<b[i])return -1;
if(a[i]>b[i])return 1;
i++;
}
return 0;
}
void cs(char a[],char b[]){
char temp[15];
strcpy(temp,a);
strcpy(a,b);
strcpy(b,temp);
}
int strlen(char *a){
int l=0;
while(a[l]!=0)l++;
return l;
}
void string_merge_sort(char parent[15][15],int n){
int i=n;
for(int j=0;j<i-1;j++){
for(int k=0;k<i-j-1;k++){
if (string_compare(parent[k],parent[k+1])==1)cs(parent[k],parent[k+1]);
}
}
}
int main(){
int n;
cin>>n;
char parent[15][15];
for(int i=0;i<n;i++)
cin>>parent[i];
string_merge_sort(parent,n);
for(int j=0;j<n;j++)
cout<<parent[j]<<endl;
}
