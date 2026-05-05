#include<simplecpp>
main_program{


char a,b ;
cin>> a>>b;
if(a==b){
    cout<<"T";
}

if((a=='r' && b=='p') || (a=='p' && b=='s') || (a=='s' && b=='r') ){

cout<< "2";}

else
if((a=='p' && b=='r') || (a=='s' && b=='p') || (a=='r' && b=='s') ){

cout<< "1";}
}



