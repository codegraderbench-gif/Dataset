#include<iostream>
using namespace std;
#define max 12
int string_compare(char s1[],char s2[]){
int i=0;
while(true){
if(s1[i]==0 && s2[i]==0) return 0;
if(s1[i]==0) return 1;
if(s2[i]==0) return -1;
if(s1[i]<s2[i]) return 1;
if(s1[i]>s2[i]) return -1;
i++;
}
return 0;
}

void merge(char s[][max],char s1[][max],char s2[][max],int n1,int n2){
int c=0,c1=0,c2=0;
while(c1<n1 && c2<n2){
int a=string_compare(s1[c1],s2[c2]);
if(a==1){
int count=0;
for(int j=0;s1[c1][j]!='\0';j++){
s[c][j]=s1[c1][j];
count++;
}
s[c][count]=0;
c++;c1++;}
else if(a==-1){
int count=0;
for(int j=0;s2[c2][j]!='\0';j++){
s[c][j]=s2[c2][j];
count++;
}
s[c][count]=0;
c++;c2++;}
else {
int count=0;
for(int j=0;s1[c1][j]!='\0';j++){
s[c][j]=s1[c1][j];
count++;
}
s[c][count]=0;
c++;c1++;
count=0;
for(int j=0;s2[c2][j]!='\0';j++){
s[c][j]=s2[c2][j];
count++;
}
s[c][count]=0;
c++;c2++;}
}
while(c1<n1){
int count=0;
for(int j=0;s1[c1][j]!='\0';j++){
s[c][j]=s1[c1][j];
count++;
}
s[c][count]=0;
c++;c1++;
}
while(c2<n2){
int count=0;
for(int j=0;s2[c2][j]!='\0';j++){
s[c][j]=s2[c2][j];
count++;
}
s[c][count]=0;
c++;c2++;
}
}

void string_sort(char s[][max],int n){
if(n>1){
char s1[max][max],s2[max][max];
for(int i=0;i<n/2;i++){
int count=0;
for(int j=0;s[i][j]!='\0';j++){
s1[i][j]=s[i][j];
count++;
}
s1[i][count]=0;
}
for(int i=n/2;i<n;i++){
int count=0;
for(int j=0;s[i][j]!='\0';j++){
s2[i-n/2][j]=s[i][j];
count++;
}
s2[i-n/2][count]=0;
}
string_sort(s1,n/2);
string_sort(s2,n-n/2);
merge(s,s1,s2,n/2,n-n/2);
}
}
int main(){
int n;
cin>>n;
char s[15][max];
for(int i=0;i<=n;i++){
cin.getline(s[i],max);
}
string_sort(s,n+1);
for(int i=1;i<=n;i++){
cout<<s[i]<<endl;
}
return 0;
}
