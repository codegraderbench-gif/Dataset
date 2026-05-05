#include <simplecpp>
main_program{
    int n;
    char input;
    cin >> n;
    int openCount=0,closeCount=0;
    bool validity=true;
    cin>>input;
    if (input==')'){validity=false;closeCount+=1;}
    else{openCount+=1;}
    repeat(n-1){
        cin >> input;
        if(input=='('){openCount+=1;}
        else{closeCount+=1;}
    }
    if (validity==true){
        if(openCount==closeCount){validity=true;}
        else{validity=false;}
    }
    if (validity==true){
        cout<<"VALID "<<openCount-closeCount;
    }
    else{cout<<"INVALID "<<openCount-closeCount;}
}
