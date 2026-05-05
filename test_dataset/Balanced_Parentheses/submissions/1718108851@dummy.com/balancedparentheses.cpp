#include <simplecpp>
main_program {
    unsigned int n;
    cin>>n;
    int open=0,close=0;
    int op=0,cl=0;
    for(int i=0; i<n; i++) {
        char input;
        cin>>input;
        if(input==')') close++;
        else if(input=='(') open++;
    }
    for(int i=0; i<n; i++) {
        char input;
        cin>>input;
        if(input==')') cl++;
        else if(input=='(') op++;
        if(cl>op) break;
        else continue;
    }
    if(op>=cl && open==close) cout<<"VALID 0";
    else cout<<"INVALID"<<" "<<abs(open-close);
}