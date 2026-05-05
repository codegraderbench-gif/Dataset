#include<simplecpp>
main_program{
    char c,p;
    cin>>c>>p;
    int n;
    cin>>n;
    if(c=='F'){
        if(p=='B'){
            
            if( n<=4 && n>=1){
                cout<<"H1";
            }
        }
        if(p=='M'){
        if( n<=4 && n>=1){
            cout<<"H2";
        }
        }

    }
    if(c=='M'){
        if(p=='B'){
            if(n==1||n==2){
                cout<<"H3";
            }
            if(n==3||n==4){
                cout<<"H4";
            }
        }
        if(p=='M'){
            cout<<"H5";
        }
    }

    
}