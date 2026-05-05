#include<simplecpp>

main_program{
    
    char input;
    char input2;
    cin>>input;
    cin>>input2;

    if(input == 'p' && input2 == 'p'){
        cout<<"T"<<endl;
    }
    if (input == 'p' && input2 == 'r'){
        cout<<"1"<<endl;
    }
    if (input == 'p' && input2 == 's'){
        cout<<"2"<<endl;
    }
    if (input == 's' && input2 == 's'){
        cout<<"T"<<endl;
    }
    if (input == 's' && input2 == 'p'){
        cout<<"1"<<endl;
    }
    if (input == 's' && input2 == 'r'){
        cout<<"2"<<endl;
    }
    if(input == 'r' && input2 == 'r'){
        cout<<"T"<<endl;
    }
    if(input == 'r' && input2 == 'p'){
        cout<<"2"<<endl;
    }
    if(input == 'r' && input2 == 's'){
        cout<<"1"<<endl;
    }



}
