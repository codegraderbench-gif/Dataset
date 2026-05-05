#include<iostream>
#include<string.h>
#include<stdio.h>
#define MAX 100
using namespace std;
int string_compare(char str1[MAX],char str2[MAX]){
cin>>str1;
cin>>str2;
if(cmpr(str1,str2)>0) return 1;
if(cmpr(str2,str1)<0) return -1;
if(cmpr(str1,str2)==0) return 0;
}
void string_sort(char str1){
for(int i=0;i<strlen(str1);i++){
  str2[i]=str1[strlen(str)-1-i];
  }
}
int main(){
int n;
cin>>n;
char str1[MAX];
char str2[MAX];
cin.getline(str1,n);
cin.getline(str2,n);
string_compare(str1,str2);
string_sort(str1);
for(int i=0;i<strlen(str2);i++){
  cout<<str2[i];
  }
}

