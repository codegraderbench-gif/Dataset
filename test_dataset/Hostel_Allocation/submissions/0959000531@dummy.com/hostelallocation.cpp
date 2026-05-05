#include<simplecpp>
main_program{
        char a,b;
        int c;
        cin>>a>>b>>c;
        if(a=='M'){
                if(b=='B'){
                        if(c==1 || c==2){
                                cout<<"H3";
                        }
                        if(c==3 || c==4){
                                cout<<"H4";
                        }
                }
                if(b=='M'){
                        cout<<"H5";
                }
        }
        if(a=='F'){
                if(b=='B'){
                        cout<<"H1";
                }
                if(b=='M'){
                        cout<<"H2";
                }
        }
}
