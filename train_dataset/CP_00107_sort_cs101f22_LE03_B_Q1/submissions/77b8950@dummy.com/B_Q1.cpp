#include<iostream>
#include<cmath>
using namespace std;
int string_compare(char*s1,char*s2){
int i=0;
while(1){
if(s1[i]==s2[i]){ return 0;}
if(s1[i]==0){return 1;}
if(s2[i]==0){return -1;}
if(s1[i]>s2[i]){return -1;}
if(s2[i]>s1[i]){return 1;}
i++;
}
return 0;
}
void string_sort(char**s,int n){
int i,j,sw=0,c=0;
for(i=0;i<n;i++){
j=i;
while(j>0 && string_compare(s[j-1],s[j])==-1){
swap(s[j-1],s[j]);
j--;
sw++;
}
c++;
}
for(i=0;i<n;i++){
cout<<s[n-1-i];
cout<<endl;
}
cout<<c<<endl<<sw;
}
int main(){
int n,i;
cin>>n;
char** s;
s=new char*[n];
for(i=0;i<n;i++){
s[i]=new char[12];
}
for(i=0;i<n;i++){
cin>>s[i];
}
string_sort(s,n);
}


