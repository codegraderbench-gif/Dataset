#include<simplecpp>


main_program{
 
    char x,y;
    cin>>x>>y;

    if(x=='r' && y=='p')
    cout<<"2"<<endl;
    else if(x=='r' && y=='s')
    cout<<"1"<<endl;
     else if(x=='r' && y=='r')
    cout<<"T"<<endl;
     else if(x=='p' && y=='p')
    cout<<"T"<<endl;
     else if(x=='p' && y=='s')
    cout<<"2"<<endl;
     else if(x=='p' && y=='r')
    cout<<"1"<<endl;
     else if(x=='s' && y=='p')
    cout<<"1"<<endl;
     else if(x=='s' && y=='s')
    cout<<"T"<<endl;
     else if(x=='s' && y=='r')
    cout<<"2"<<endl;

    return 0;

}