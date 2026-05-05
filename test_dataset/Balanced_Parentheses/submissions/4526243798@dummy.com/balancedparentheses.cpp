#include<simplecpp>
main_program{
        char c;int a=0,b=0,d=0,e;
        cin>>e;
        int n=e;
        for(;e>0;e--){
                cin>>c;
                if(c=='(')
                        a+=1;
                else if(c==')')
                        b+=1;
                if(a>=b){
                    d=d+1;
                }
                }
        if(d==n&&a==b){
                cout<<"VALID "<<a-b;
        }
                else cout<<"INVALID "<<a-b;
}
