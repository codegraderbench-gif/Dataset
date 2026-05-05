#include<simplecpp>
main_program{
    int n,n1,n2;
    cin>>n;
    char c,c1;
    cin>>c1;
    if(c1 == '('){
            ++n1;
        }
    else if (c1==')'){
            ++n2;
        }
    
    repeat(n-1){
        cin>>c;
        if(c == '('){
            ++n1;
        }
        else if (c==')'){
            ++n2;
        }
    }
    if(n1==n2 && c1 == '('){
        cout<<"VALID "<<n1-n2;
    }
    else{
        cout<<"INVALID "<<n1-n2;
    }

}