#include<simplecpp>
main_program{
    char c;
    char a;
    char b;
    int d=0;
    cin>>a;
    cin>>b;
    bool x=false;
    if(b=='('){
        x=true;
        d++;
    }
    else if(b==')'){
        d--;
    }
    repeat(3){
        cin>>c;
        if(c=='('){
              d++;
        }
        else if (c==')'){
            d--;
        }
      
    }
    if(x && d==0){
        cout<<"VALID "<<d;
    }
    else{cout<<"INVALID "<<d;}
}
