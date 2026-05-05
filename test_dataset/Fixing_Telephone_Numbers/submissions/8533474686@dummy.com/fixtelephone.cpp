#include<simplecpp>
main_program {
    int m,n;
    cin >> m >> n;
    int x;
    x=m+n;
    if(x<1000)
    cout << "Invalid";
    else{
        x=x/1000;
        if(x==1 || x==3 || x==4)
        cout << "2159" << m+n;
        else 
        if(x==5 || x==7 || x==8)
        cout << "2576" << m+n;
        else
        if(x==2 || x==6 || x==8)
        cout << "Invalid";
    }
}
    