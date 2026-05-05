#include<iostream>
#define max 100
using namespace std;
int len(char *s){
int L = 0;
while (x[L] != ‘\0’) L++;
return L;

}
int string_compare(char *s1,char *s2){
int i=0;
while(1){
if(s1[i]==0 && s2[i]==0) return 0;
if(s1[i]==0) return 1;
if(s2[i]==0) return -1;
if(s1[i]<s2[i]) return 1;
if(s1[i]>s2[i]) return -1;
i++;
}
return 0;
}

void string_sort(char *s){
for(int i=0;i<n-1;i++){
for(int j=0;j<n-1;;j++){
if(string_compare(A[j],A[j+1])==1){

}
}
}
}

}
int main(){
int n;
cin>>n;
char str[12];
char A[max][max];
for(int i=0;i<n;i++){
cin>>str;
for(int j=0;j<12;j++){
A[i][j]=str[j];
}
}

}
}
