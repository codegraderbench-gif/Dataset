#include<simplecpp>
main_program{
    int n=0;
    bool fool=true;
    while(fool){
        char a;
        cin>>a;
        if(a=='('){n++;}
        else if (a==')' && n!=0){n--;}
        else if (a==')' && n==0){
            n--;
            fool=false;}
        else if (a==0){break;}
    }
    while(!fool){
            char b; cin>>b;
            if (b==')'){n--;}
            else if (b=='('){n++;}
            else if (b==0){break;}}
    if (!fool) {cout<<"INVALID"<<' '<<n;}
    if(fool){cout<<"VALID"<<' '<<n;}
}