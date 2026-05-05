#include<simplecpp>
main_program
{
    char c1,c2;
    cin>>c1>>c2;
    
    if((c1=='r'&&c2=='r') || (c1=='p'&&c2=='p') || (c1=='s'&&c2=='s'))
    cout<<"T"<<endl;

    else if((c1=='r'&&c2=='s') || (c1=='s'&&c2=='p')|| (c1=='p'&&c2=='r'))
    cout<<"1"<<endl;

    else if((c1=='s'&&c2=='r') || (c1=='p'&&c2=='s')|| (c1=='r'&&c2=='p'))
    cout<<"2"<<endl;

    else
    cout<<"Invlid input";
}