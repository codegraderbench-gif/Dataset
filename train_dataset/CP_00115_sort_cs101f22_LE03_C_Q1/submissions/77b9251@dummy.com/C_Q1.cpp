#include<iostream>
#define MAX 12
using namespace std;
int string_compare(char *first,char *second){
   int i=0;
   while(1){
      if(first[i]==0 && second[i]==0)return 0;
      if(first[i]==0)return 1;
      if(second[i]==0)return -1;
      if(first[i]<second[i])return 1;
      if(first[i]>second[i])return -1;
      i++;
      return 0;
    }
}
void string_sort(int n,char array[][MAX]){
int i,j,C=0,S=0;
for(i=0;i<n-1;i++){
   for(j=0;j<n-i-1;j++){C++;
  int x= string_compare(array[j],array[j+1]);
  if(x==1){swap(array[j],array[j+1]);S++;}
  else continue;
   }
}
cout<<C<<S;}

int main(){
int n;
cin>>n;
char array[n][MAX];
for(int i=0;i<n;i++){
  cin.getline(array[i],12);}
string_sort(n,array);
for(int i=0;i<n;i++){cout<<array[i]<<endl;}
}




