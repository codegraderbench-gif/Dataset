#include<simplecpp>
main_program{
    char c,d;
    int n;
    cin>>c>>d>>n;
    if(c=='F'){
        if(d=='B'){
            if(n==1||n==2||n==3||n==4){
                cout<<"H1"<<endl;
            }
        }
        else if(d=='M'){
            if(n==1||n==2||n==3){
                cout<<"H2"<<endl;
            }
        }
    }
    if(c=='M'){
        if(d=='B'){
            if(n==1||n==2){
                cout<<"H3"<<endl;
            }
            else if(n==3||n==4){
                cout<<"H4"<<endl;
            }
        }
        else if(d=='M'){
            if(n==1||n==2||n==3){
                cout<<"H5"<<endl;
            }
        }
    }
}