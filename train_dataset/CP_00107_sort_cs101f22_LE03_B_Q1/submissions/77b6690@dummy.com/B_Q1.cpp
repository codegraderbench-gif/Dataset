#include<iostream>
#include<string>
using namespace std;

  int string_compare(char *string1,char *string2){
  
  int i=0;
  int j=0;
   while(true){
   if(string1[i]<string[j]) return -1;
   if(string1[i]>string[j]) return 1;
    }
    
    int string_reverse(char *string1, char *rev_string1){
      int n=string_length(string1);
      for(int i=0;i<n;i++){
      rev_string1[n-1-i]=string1[i];
      rev_string1[n]=0
      }
      
      int main(){
      cin>>string1>>string2;
      cout<<string_reverse(string1,string2);
      }
