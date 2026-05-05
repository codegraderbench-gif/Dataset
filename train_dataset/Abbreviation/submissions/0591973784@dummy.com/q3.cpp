#include<simplecpp>
bool isValidAbbreviation(char a1, char a2, char a3, char a4, char c){
    return (a1==c && a2==c && a3==c && a4==c);
}
main_program{
    char a1,a2,a3,a4;
    cin>>a1>>a2>>a3>>a4;
    int result;
    
  cin>>noskipws;
    char c;
   for(cin >> c; c!='\n'; cin >> c){  
    if(c==' ') {
   cout<< isValidAbbreviation(a1,a2,a3,a4,c);
   result=isValidAbbreviation(a1,a2,a3,a4,c);
   continue;
    } 
}
  if(result==1) cout<<"yes";
  else cout<<"no";
}