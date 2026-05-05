#include<iostream>
#define MAX 11
using namespace std;
int string_compare(char *first,char *second){
int i=0;
while(true){
if(first[i]==0 && second[i]==0) return 0;
if(first[i]<second[i])return +1;
if(first[i]>second[i])return -1;
i++;
}
return 0;
}
void string_copy(char *dest,const char *source){
int i;
for(i=0;source[i]!='\0';i++){
dest[i]=source[i];
}
dest[i]=source[i];
}
void swap_f(char *first,char *second){
char temp[MAX];
string_copy(temp,first);
string_copy(first,second);
string_copy(second,temp);
}
void string_sort(char A[][MAX],int n,int &k,int &r){
int i,j;
int s=0;
for(i=1;i<n;i++){
j=i;r++;
while(j>0 && string_compare(A[j-1],A[j])==1){
swap_f(A[j-1],A[j]);
j=j-1;k++;s++;
}

}
}
int main(){
int n,k=0,r=0;
cin>>n;
char A[n][MAX];
for(int i=0;i<n;i++){
cin>>A[i];
}
string_sort(A,n,k,r);
for(int i=0;i<n;i++){
cout<<A[i]<<endl;
}
cout<<r<<endl;
cout<<k;
}
