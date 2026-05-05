#include<simplecpp>
main_program
{
 char a,b;
 cin>>a>>b;
 if(a==b)
 {
    cout<<"T";
 }
 else if((a=='r'&& b=='s') || (a=='s'&& b=='p') || (a=='p' && b=='r'))
 {
    cout<<"1";
 }
 else
 {
    cout<<"2";
 }

}