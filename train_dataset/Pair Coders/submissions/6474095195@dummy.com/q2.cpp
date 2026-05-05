#include <simplecpp>
main_program{
    int a, b, i=0, code1=0, code2=0, debug1=0, debug2=0, opt1=0, opt2=0;
    for(i=1; i<=3; i++){
        cin>>a;
        if(i==1){
            code1=a;
        }
        if(i==2){
            debug1=a;
        }
        if(i==3){
            opt1=a;
        }
    }
    for(i=1; i<=3; i++){
        cin>>b;
        if(i==1){
            code2=b;
        }
        if(i==2){
            debug2=b;
        }
        if(i==3){
            opt2=b;
        }
    }
    if(code1==1 && code2==1 && (debug1==1 || debug2==1) && (opt1==1 || opt2==1)){
        cout<<"compatible";
    }
    else cout<<"not compatible";
}