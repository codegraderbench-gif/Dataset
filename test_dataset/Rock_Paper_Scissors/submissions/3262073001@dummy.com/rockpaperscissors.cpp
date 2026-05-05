#include<simplecpp>
main_program {
    char x,y;
    cin>>x>>y;
    if(x=='s'||x=='r'||x=='p'){
    if(x==y)
    {
        cout<<"T";
    }}
    if(x=='s'&&y=='p' || x=='p'&&y=='r'||x=='r'&&y=='s') {
        cout<<"1";
    }
    if(x=='p'&&y=='s' || x=='r'&&y=='p'||x=='s'&&y=='r'){
        cout<<"2";
    }

}