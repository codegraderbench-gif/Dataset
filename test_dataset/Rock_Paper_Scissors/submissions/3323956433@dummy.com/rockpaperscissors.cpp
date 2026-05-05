#include<simplecpp>
main_program{
    char obj1,obj2;
    cin>>obj1>>obj2;
    if ((obj1=='r'&& obj2=='s')||(obj1=='s'&& obj2=='p')||(obj1=='p'&& obj2=='r')){cout<<"1";}
    if ((obj2=='r'&& obj1=='s')||(obj2=='s'&& obj1=='p')||(obj2=='p'&& obj1=='r')){cout<<"2";}
    if(obj1==obj2){cout<<"T";}
    
}