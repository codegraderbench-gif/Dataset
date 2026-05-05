#include <simplecpp>
main_program{
    int n,m,c;
    cin >> n >> m;
    int s = n+m;
    int temp =s;
    for (int i = 1; i<=4; i++){
        c=temp%10;
        temp/=10;
    }
    if ((c==1)|| (c==3)|| (c==4)){
        cout << 2159<<s;
    }
    else if ((c==5)||(c==7)||(c==8)){
        cout << 2576<<s;
    }
    else {
        cout << "invalid";
    }
}