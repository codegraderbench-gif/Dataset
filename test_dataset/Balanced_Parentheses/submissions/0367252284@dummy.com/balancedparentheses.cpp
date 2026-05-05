#include<simplecpp>
main_program{
        int n;
        cin>>n;
        int a=0;
        int b=0;
                char c;
        for(int i=0;i<n;i++){
                cin>>c;
                if(c=='{'||c=='(') a++;
                if(c=='}'||c==')') b++;
        }
        if(((a-b)==0)&&(c==')'||c=='}')) cout<<"VALID " <<a-b;
        else cout<<"INVALID "<<a-b;}


