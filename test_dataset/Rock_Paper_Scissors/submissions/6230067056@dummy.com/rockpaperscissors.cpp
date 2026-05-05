#include<simplecpp>
main_program{
char a,b;
cin>>a>>b;
if(a=='r' && b=='s' || a=='p' && b=='r' || a=='s' && b=='p')
cout<<"1";
else if(a==b)
cout<<"T";
else cout<<"2";

}
