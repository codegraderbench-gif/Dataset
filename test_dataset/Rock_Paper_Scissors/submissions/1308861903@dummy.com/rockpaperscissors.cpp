#include<simplecpp>
main_program{
    char p1,p2;
    cin>>p1>>p2;
    if((p1=='s'&&p2=='r')||(p1=='r'&&p2=='p')||(p1=='p'&&p2=='s'))
    cout<<"2"<<endl;
    else if((p2=='s'&&p1=='r')||(p2=='r'&&p1=='p')||(p2=='p'&&p1=='s'))
    cout<<"1"<<endl;
    else{cout<<"T"<<endl;}
}
