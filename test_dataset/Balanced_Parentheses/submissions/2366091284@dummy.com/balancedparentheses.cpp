#include<simplecpp>
main_program{
    int a=0,b=0,n;
    bool  f=true,t=true;
    cin>>n;
    char c;
    cin>>c;
    if(c==')'){f=false; b++;}
    else if(c=='('){a++;}
    repeat(n-2){
        cin>>c;
        if(c=='('){a++;}
        if(c==')'){b++;}
    }
    cin>>c;
    if(c=='('){t=false; a++;}
    else if(c==')'){b++;}
    if(((a-b)!=0)||(f==false)||(t==false)){cout<<"INVALID"<<" "<<(a-b);}
    else{cout<<"VALID"<<" "<<(a-b);}
}