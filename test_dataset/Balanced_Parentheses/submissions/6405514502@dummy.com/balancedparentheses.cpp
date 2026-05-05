#include<simplecpp>
main_program{
    cin >> noskipws;
    int n;
    cin >> n;
    int open,close;
    char openclose;
    for(cin >> openclose; openclose=='(' || ')' ;cin >> openclose){
        if (openclose=='('){
            open+=1;
        }
        else if (openclose==')'){
            close+=1;
        }
    }
    if ((open-close)==0){
        cout<<"VALID 0";
    }
    else if ((open-close)!=0){
        int d=open-close;
        cout<<"INVALID"<<d;
    }
}