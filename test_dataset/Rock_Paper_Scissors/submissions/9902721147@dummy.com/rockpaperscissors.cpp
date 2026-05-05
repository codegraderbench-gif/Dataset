#include <simplecpp>
main_program{
    char a, b; 
    cin>>a>>b;
    if(a == 'r' && b == 's'){
        cout<<"1";
    }
    if(a == 'r' && b == 'p'){
        cout<<"2";
    }
    if(a == 'p' && b == 'r'){
        cout<<"1";
    }
    if(a == 'p' && b == 's'){
        cout<<"2";
    }
    if(a == 's' && b == 'p'){
        cout<<"1";
    }
    if(a == 's' && b == 'r'){
        cout<<"2";
    }
    if(a == b){
        cout<<"T";
    }
}