#include<simplecpp>
main_program{
    char G;
    char C;
    int Y;
    cin>>G>>C>>Y;
    if (G == 'F'){
        if (C == 'B'){
            cout<<"H1"<<endl;
        }
        else if (C == 'M'){
            cout<<"H2"<<endl;
        }
    }
    else {
        if(C == 'B'){
            if(Y==1 || Y==2){
                cout<<"H3"<<endl;
            }
            else{
                cout<<"H4"<<endl;
            }
        }
        else{
            cout<<"H5"<<endl;
        }
    }
}