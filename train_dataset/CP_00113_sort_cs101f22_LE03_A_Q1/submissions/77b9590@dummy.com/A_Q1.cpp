#include<iostream>
#include<cstring>
using namespace std;
#define MAX 100
int string_compare(char *a,char *b){
int i=0,j=0;
while(true){
if(a[i]<b[j]){return 1;}
else if(a[i]>b[j]){return -1;}
else if(a[i]=='\0'){return 1;}
else if(b[i]=='\0'){return -1;}
else if(a[i]=='\0'&&b[i]=='\0'){return 0;}
else if(a[i]==b[i]){i++;j++;}
}
}
void merge(char a[][MAX],char b1[][MAX], char b2[][MAX], int n1, int n2){
int i=0,j=0,x=0;
while(i<n1&&j<n2){
if(string_compare(b1[i],b2[j])==-1){strcpy(a[x++],b2[j++]);}
else if(string_compare(b1[i],b2[j])==1){strcpy(a[x++],b1[i++]);}
else if(string_compare(b1[i],b2[j])==0){strcpy(a[x++],b1[i++]);strcpy(a[x++],b2[j++]);}
}
while(i<n1){
strcpy(a[x++],b1[i++]);
}
while(j<n2){
strcpy(a[x++],b2[j++]);
}
}
void merge_sort(char a[][MAX], int n){
char b1[n/2][MAX],b2[n-n/2][MAX];
if(n>1){int i=0;
for(;i<n/2;i++){strcpy(b1[i],a[i]);}
for(;i<n;i++){strcpy(b2[i-n/2],a[i]);}
merge_sort(b1,n/2);merge_sort(b2,n-n/2);
merge(a,b1,b2,n/2,n-n/2);
}
}
void input_strings(char a[][MAX], int n){
for(int i=0;i<n;i++){cin>>a[i];}
}
void print_strings(char a[][MAX], int n){
for(int i=0;i<n;i++){cout<<a[i]<<'\n';}
}
int main(){
int n;
cin>>n;
char a[n][MAX];
input_strings(a,n);
merge_sort(a,n);
print_strings(a,n);
return 0;
}
