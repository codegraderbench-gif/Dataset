#include<simplecpp>
main_program{
    char a,b;
    cin >> a >> b;
    if(a=='r'){
        if(b=='r'){
            cout <<"T";
        }
        if(b=='s'){
            cout<<"1";
        }
        if(b=='p'){
            cout<<"2";
        }
    }
    if(a=='s'){
        if(b=='s'){
            cout <<"T";
        }
        if(b=='p'){
            cout<<"1";
        }
        if(b=='r'){
            cout<<"2";
        }
    }
    if(a=='p'){
        if(b=='p'){
            cout <<"T";
        }
        if(b=='r'){
            cout<<"1";
        }
        if(b=='s'){
            cout<<"2";
        }
    }
}