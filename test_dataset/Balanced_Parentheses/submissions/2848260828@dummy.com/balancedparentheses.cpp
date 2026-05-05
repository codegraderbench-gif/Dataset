#include<simplecpp>
main_program{
    int n;
    cin>> n;
    int o=0,cl=0;
    int x=1;
    repeat(n){
        char c;
        cin>>c;
        if (c=='('){
            o=o+1;
        } 
        if(c==')'){
            cl=cl+1;
        }
        if (cl>o){x=0;}
        
    }
    if(cl!=o){x=0;}
    if (x==1)cout<<"VALID ";
    if (x==0)cout<<"INVALID ";
    cout<<(o-cl);
}