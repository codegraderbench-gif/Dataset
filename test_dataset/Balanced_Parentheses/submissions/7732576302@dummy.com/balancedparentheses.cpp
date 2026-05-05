#include<simplecpp>
main_program{
        int n; cin>>n;
        int openCount=0;
        int closeCount=0;
        char a;
        char b; cin>>b;
        if(b=='(') openCount+=1;
                else if(b==')') closeCount+=1;

        for(int i=2; i<n; i++){
                cin>>a;
                if(a=='(') openCount+=1;
                else if(a==')') closeCount+=1;
        }
        char c; cin>>c;
        if(c=='(') openCount+=1;
                else if(c==')') closeCount+=1;

        if(openCount==closeCount && b=='(' && c==')') {
                cout<<"VALID"<<" "<<openCount-closeCount;
        }
        else cout<<"INVALID"<<" "<<openCount-closeCount;
}
