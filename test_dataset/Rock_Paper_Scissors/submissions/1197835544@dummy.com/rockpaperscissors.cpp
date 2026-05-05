#include<simplecpp>
main_program {
    char p,r,s;
 char char1,char2;
 cin>>char1>>char2;
 if (char1==char2)
 cout<<"T";
 else if (char1=='r' && char2=='p')
 {cout<<"2";}
 else if (char1=='r' && char2=='s')
 cout<<"1";
 else if (char1=='s' && char2=='r')
 cout<<"2";
 else if (char1=='s' && char2=='p')
 cout<<"1";
 else if (char1=='p' && char2=='s')
 cout<<"2";
 else if (char1=='p' && char2=='r')
 cout<<"1";
 return 0;
}