#include<simplecpp>
main_program{
    int n,openCount=0,closeCount=0,i=1;
    cin>>n;
    bool done=false;
    while(!done){
        char input;
        cin>>input;
        if (input=='('){openCount=openCount+1;}
        else if(input==')'){closeCount=closeCount+1;}
        i=i+1;
        if (i>n){done=true;} 
        }
    if(openCount=closeCount){cout<<"VALID 0";}
    else if (openCount!=closeCount){cout<<"INVALID "<<openCount-closeCount<<endl;}    
}