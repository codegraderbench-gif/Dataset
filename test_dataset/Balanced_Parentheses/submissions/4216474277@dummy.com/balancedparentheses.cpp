#include<simplecpp>
main_program{
        int n;char c;
        int o=0,b=0;
        bool valid=true;
        cin>>n;
        if(!n) cout<<"VALID"<<' '<<0;
        else{
                repeat(n){
                        cin>>c;
                        if(c=='(') o++;
                        else if(c==')') b++;
                        if(b>o) valid=false;
                }
                if(valid){
                        if(o==b){
                                cout<<"VALID"<<' '<<0;
                        }
                        else cout<<"INVALID"<<' '<<((b>o)?(b-o):(o-b));
                }
                else{
                        cout<<"INVALID"<<' '<<((b>=o)?(b-o):(o-b));
                }
        }
}