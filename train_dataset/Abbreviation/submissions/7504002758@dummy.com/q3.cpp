#include<iostream>
using namespace std;
int isValidAbbreviation(char op, char ab){
      if(op>='A' && op <= 'Z'){
        op+='a'-'A';
      }
      if(op==ab){
        return 1;
      }else{
        return 0;
      }
}
int main(){
    char a;
    char b;
    char c;
    char d;
    cin>>a>>b>>c>>d;
   
    
        char abb;
     cin>>abb;
  int j=isValidAbbreviation(abb,a);
  char abc;
     cin>>abc;
  int k=isValidAbbreviation(abc,a);
  char abd;
     cin>>abd;
  int l=isValidAbbreviation(abd,a);
  char abe;
     cin>>abe;
  int m=isValidAbbreviation(abe,a);
   if(j+k+l+m==4){
    cout<<"yes";
   }else{
    cout<<"no";
   }

    
}
