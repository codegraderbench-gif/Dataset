#include<iostream>
#define MAX 12
using namespace std;
void swap(char *a,char *b){
char temp;
temp=*a;*a=*b;*b=temp;return;}
int e=0;int f=0;
int string_compare (char *first, char * second){
int i = 0;
e++;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return +1;
if (second[i] == 0) return -1;
if (first[i] < second[i]) return +1;
if (first[i] > second[i]) return -1;
i++;
}
return 0;
}
void insertion_sort (char *A, int n) {
int i, j;
for (i=1;i < n;i++){
j = i;
while (j > 0 && A[j-1] > A[j]) {
swap (&A[j],&A[j-1]);f++;
j = j - 1;
}
}
}

int main(){
int n;
cin>>n;
char s[n][12];
for(int i=0;i<n;i++){
cin>>s[i];
s[i][11]='\0';}
for(int i=0;i<n;i++){
for(int j=0;j<11;j++){
cout<<s[i][j]<<endl;}}
for(int i=1;i<n;i++){
string_compare(s[i-1],s[i]);}
insertion_sort(s,n);
for(int i=n-1;i>=0;i++){
for(int j=0;j<11;j++){
cout<<s[i][j]<<endl;}}
cout<<::e<<endl;
cout<<::f;

}
