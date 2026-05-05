#include<simplecpp>
main_program{
    int n,a,b=0,d=0,e=0;
    char c;
    cin>>n;
    for(cin>>c,a=1;a<=n;a++,cin>>c){
        if(c=='('){
            b++;
        }
        else if(c==')'){
            d++;
        }
        if(b<d){
            e=1;
        }
    }
    if(e==0&&b==d){
        cout<<"VALID"<<" "<<(b-d);
    }
    else {
        cout <<"INVALID"<<" "<<abs(b-d);
    }
}