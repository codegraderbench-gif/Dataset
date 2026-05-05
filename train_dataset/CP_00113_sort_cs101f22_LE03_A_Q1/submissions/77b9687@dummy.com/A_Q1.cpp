#include<iostream>
using namespace std;
int string_compare(char *first,char *second){
 int i=0;
 while (true){
      if(first[i] == 0 && second[i]==0)return 0;
      if(first[i]==0) return +1;
      if(second[i]==0) return -1;
      if(first[i] < second[i]) return +1;
      if(first[i] > second[i]) return -1;
      i++;
    }
  return 0;
}
void merge(int* words,int *b1,int *b2,int n1,int n2){
       int cp1,i;
      i=0;
     for(i=0;i<n1+n2;i++){
     cp1 = string_compare(b1,b2);
   if(cp1==1){ words[i] = b1;}
   if(cp1==-1){ words[i] = b2;}
  if(cp1==0){words[i] = b1;}
}}
void string_short(char** words,int n){
     if(n > 1){
   int* b1[n/2],b2[n-n/2];
        for(int i=0;i<n/2;i++) {  b1[i] = words[i];}
        for(int i=n/2;i<n;i++){   b2[i-n/2] = words[i];}
    string_short(b1,n/2);string_short(b2,n-n/2);
    merge(words,b1,b2,n/2,n-n/2);}
 }


int main(){
int n,m;
cout <<" =";
cin >> n;
int  words[n][m];
cout <<"Enter the n words: "<<endl;
for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        cin >> words[i][j];
        }
      }
cout <<"our words are: "<<endl;
for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
      cout <<words[i][j];
     }
  cout <<endl;
 }
}



