#include<simplecpp>
main_program{
    char p;
    char q;
    int n;
    cin>>p>>q>>n;
    if(p=='F'&&q=='M'){
        cout<<"H2";
    }
    else if(p=='F'&&q=='B'){
        cout<<"H1";
    }
    else if(p=='M'&&q=='M'){
        cout<<"H5";
    }
        else if(p=='M'&&q=='B'&&1<=n&&n<=2){
            cout<<"H3";
        }
        else if(p=='M'&&q=='B'&&3<=n&&n<=4){
            cout<<"H4";
        }
}