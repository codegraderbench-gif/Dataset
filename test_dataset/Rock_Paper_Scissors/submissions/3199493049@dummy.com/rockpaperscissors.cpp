#include<simplecpp>


main_program{

char c1,c2;
cin>>c1>>c2;

if((c1 =='p' && c2=='r') || (c1 =='s' && c2=='p') || (c1 =='r' && c2=='s'))
cout<<"1";


if( (c1 =='r' && c2=='p') || (c1 =='p' && c2=='s') || (c1 =='s' && c2=='r') )
cout<<"2";


if((c1 =='p' && c2=='p') || (c1 =='s' && c2=='s') || (c1 =='r' && c2=='r'))
cout<<"T";

}