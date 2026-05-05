#include<simplecpp>
main_program{
   char a,b;
   cin>>a>>b;
   if(a==b){
    cout<<"T";
   }
   else if((a=='r'&&b=='s')||(a=='p'&&b=='r')||(a=='s'&&b=='p') ){
     cout<<"1";
   }
   else if((a=='r'&&b=='p')||(a=='p'&&b=='s')||(a=='s'&&b=='r') ){
     cout<<"2";
   }
}