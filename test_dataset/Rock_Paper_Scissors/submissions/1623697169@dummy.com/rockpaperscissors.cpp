#include <simplecpp>
main_program{
    char c1;
    char c2;
    cin>>c1>>c2;
    if (c1=='p' && c2=='p'){
        cout<<"T"<<endl;
    }
    else if(c1=='r' && c2=='r'){
        cout<<"T"<<endl;
    }
    else if(c1=='s' && c2=='s'){
        cout<<"T"<<endl;
    }
    else if(c1=='p' && c2=='r'){
        cout<<"1"<<endl;
    }
    else if(c1=='p' && c2=='s'){
        cout<<"2"<<endl;
    }
    else if(c1=='r' && c2=='p'){
        cout<<"2"<<endl;
    }
    else if(c1=='r' && c2=='s'){
        cout<<"1"<<endl;
    }
    else if(c1=='s' && c2=='p'){
        cout<<"1"<<endl;
    }
    else if(c1=='s' && c2=='r'){
        cout<<"2"<<endl;
    }
    else{
        cout<<"invalid input"<<endl;
    }
}