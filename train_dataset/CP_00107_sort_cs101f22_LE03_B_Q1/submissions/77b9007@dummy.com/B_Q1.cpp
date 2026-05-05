#include <iostream>
#include <cstring>
using namespace std;

int compare=0,swaps=0;

void swap(string *a,string *b){
   string *temp;
   *temp=*a;
   *a=*b;
   *b=*temp; }
 
int string_compare (char *first, char * second){
 int i=0;
while (true){
if (first[i] == 0 && second[i] == 0) {compare++; return 0;}
if (first[i] == 0) {compare++;return -1;}
if (second[i] == 0) {compare++; return +1;}
if (first[i] < second[i]) {compare++;  return -1;}
if (first[i] > second[i]) {compare++; return +1;}  }
return 0; }

void string_sort(int n,char str[][12]){
     int i,j;
  if(n<15){
     for(int i=n-1;i>0;i--){
        j=i;
       while(j>0 && string_compare(str[j],str[j-1])<0){
            swap(str[j],str[j-1]);
             j-- ; swaps++; } }} }

int main(){
   int n; cin>>n;
   char str[100][12];
   for(int i=0;i<n;i++){
     cin>>str[i];}
    string_sort(n,str);
if(n<15){
  for(int i=n-1;i>=0;i--){
    cout<<str[i]<<endl; }
  cout<<compare<<endl<<swaps;
     }  }
