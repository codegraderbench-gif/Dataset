#include <simplecpp>
main_program{
    int M,a0,a1,n0,n1,n2;
    bool b=true;
    cin >> M;
    n0=1;
    n1=1;
    n2=2;
        for(int i=1;i<=M;i++){
        cin >> a0;
        do{
            if(a0==n0 || a0==n1) break;
            n2=n0+n1;
            if(a0!=n2) b=false;
            n0=n1; n1=n2;    
        } while(a0>=n2);
        if(a0==n1 || a0==n0) b=true;
        if(!b) break;
        a1=a0;
    }
    if(!b) cout << "false" << endl;
    if(b) cout << "true" << endl;
}