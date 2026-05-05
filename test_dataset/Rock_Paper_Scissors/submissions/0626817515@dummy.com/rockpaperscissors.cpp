#include<simplecpp>
main_program{
    char n,t;
    cin>>n>>t;
    if(((n=='r') && (t=='r'))||((n=='s') && (t=='s'))||((n=='p') &&(t=='p'))){
        cout<<"T"<<endl;
    }
    else if(((n=='r') && (t=='s'))||((n=='p') && (t=='r'))||((n=='s') && (t=='p'))){
        cout<<"1"<<endl;

    }
    else 
        cout<<"2"<<endl;
}