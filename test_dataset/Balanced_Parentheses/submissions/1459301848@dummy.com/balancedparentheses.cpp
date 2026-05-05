#include<simplecpp>
main_program{
    unsigned int n;
    cin>>n;
    int O=0,C=0;
    char first_x;
    cin>>first_x;
    if(first_x=='('){
        O+=1;
    }
    else if(first_x==')'){
        C+=1;
    }
    repeat(n-1){
        char x;
        cin>>x;
        if(x=='('){
            O+=1;
        }
        else if(x==')'){
        C+=1;
        }
    }
    int N=O-C;
    if(N!=0){
        cout<<"INVALID "<<N;
    }
    else{
        if(first_x==')'){
            cout<<"INVALID "<<N;
        }
        else if(first_x=='('){
            cout<<"VALID "<<N;
        }
    }
}