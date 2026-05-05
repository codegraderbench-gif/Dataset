#include<simplecpp>
bool isValidAbbreviation (char a,char words){
     if(int (words) > int('Z') ){words-=('a'-'A');}
     if(int (a) > int('Z') ){a = a-('a'-'A');}
    if(a==words){return 1;}
    else{return 0;}}
    
main_program{
    char a, b, c, d, w1, w2, w3, w4;
   cin>>a>>b>>c>>d;
   cin>>w1>>w2>>w3>>w4;
   if(isValidAbbreviation(a, w1) && isValidAbbreviation(b, w2) && isValidAbbreviation(c, w3)&&isValidAbbreviation(d, w4)){
  cout<<"yes";
   }
   else
   cout<<"no";

}

