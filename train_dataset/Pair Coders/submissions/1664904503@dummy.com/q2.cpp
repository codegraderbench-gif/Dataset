#include <simplecpp>
bool fun1(bool a, bool b){
    bool c= a*b;
    if (c==1) return 1;
    else return 0;
}
bool fun2(bool a, bool b){
    bool c= a+b;
    if (c==1) return 1;
    else return 0;
}
main_program{
    int x=0;
    for (int i=1; i<=3; i++){
        if(i!=1){
            bool a, b;
            cin>>a>>b;
            bool c=fun2(a,b);
            if (c==0) {
                cout << "not compatible";
                break;
            }
            x+=1;
            continue;
        }
        else{
            bool a, b;
            cin>>a>>b;
            bool c=fun1(a,b);
            if (c==0) {
                cout << "not compatible";
                break;
            }
            x+=1;
        }
    }
    if(x==3) cout<< "compatible";
}