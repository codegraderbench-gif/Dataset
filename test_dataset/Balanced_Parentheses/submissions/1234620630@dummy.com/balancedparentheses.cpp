#include <simplecpp>
main_program{
        int n; char c; bool valid = true;
        int counter = 0, openCount = 0, closeCount = 0;
        cin>>n;
        for(int i = 0; i < n; i++){
                cin>>c;
                if(c=='('){
                        counter++;
                        openCount++;
                }
                else if(c==')'){
                        counter--;
                        closeCount++;
                }
                if(counter<0) valid = false;
        }
        if(counter != 0) valid = false;
        if(valid) cout<<"VALID "<<openCount-closeCount;
        else cout<<"INVALID "<<openCount-closeCount;
}