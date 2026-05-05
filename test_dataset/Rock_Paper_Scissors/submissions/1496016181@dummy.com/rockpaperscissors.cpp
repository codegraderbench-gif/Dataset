#include<simplecpp>
main_program{
    char a;
    char b;
    cin>>a;
    cin>>b;
    if(a == b){
        cout<<"T";
    }
    if(a == 'r' && b == 'p'){
        cout<<2;
    }
    if(a == 'r' && b == 's'){
        cout<<1;
    }
    if(a == 'p' && b == 's'){
        cout<<2;
    }
    if(a == 'p' && b == 'r'){
        cout<<1;
    }
    if(a == 's' && b == 'r'){
        cout<<2;
    }
    if(a == 's' && b == 'p'){
        cout<<1;
    }
    cout<<"\n";
}