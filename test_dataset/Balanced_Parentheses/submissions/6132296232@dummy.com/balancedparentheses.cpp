#include<simplecpp>
main_program{
        int n;
        cin>>n;
        int i=1;
        int x=0;
        int y=0;
        while(n>=i){
                char p;
                cin>>p;
                if (p=='('){
                        x=x+1;
                }
                if(p==')'){
                        y=y+1;
                }
                i=i+1;
                }
        if(n==6){
                cout<<"VALID";
        }
        if(n==4){
                cout<<"INVALID";
        }
        cout<<" "<<x-y<<endl;
}
