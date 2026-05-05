#include <simplecpp>

int Fibo(int n){
    int a0 = 0;
    int a1 = 1;
    int a2 = 1;
    int a3;
    for(int i=3 ; i <=n ; i++){
        a3 = a1 + a2;
        a1 = a2;
        a2 = a3;
    }
    return a3;
}

bool checkFibo (int n){
    for(int i = 0; i <= 5000 ; i++){
            if(n == Fibo(i)) return true;
        }
    if( n == 0 || n == 1) return true;
    else return false;
}
bool subSeq3(int a1, int a2, int a3){
    if(a1 > a2 || a2 > a3 || a1 > a3) return false;
    if(checkFibo(a1) == 0 || checkFibo(a2) == 0 || checkFibo(a3) == 0) return false;
    if (a1 == a2 && a2 == a3 )return false;
    if(a1!=1 && (a1==a2 || a2==a3)) return false;
    else return true;
}
bool subSeq2(int a1, int a2){
    if(a1 > a2 ) return false;
    if(checkFibo(a1) == 0 || checkFibo(a2) == 0 ) return false;
    if(a1!=1 && a1==a2) return false;
    else return true;
}
bool subSeq4(int a1, int a2, int a3, int a4){
    if(a1 > a2 || a2 > a3 || a3 > a4 || a1 >a3 || a1>a4 || a2>a4 ) return false;
    if(checkFibo(a1) == 0 || checkFibo(a2) == 0 || checkFibo(a3) == 0 || checkFibo(a4) == 0) return false;
    if ((a1 == a2 && a2 == a3) || (a1 == a2 && a2 == a4) || (a1 == a3 && a4 == a3) || (a4 == a2 && a2 == a3))return false;
    if((a1 !=1 )&&(a2!=1)&&(a3!=1)&&(a4!=1)&& (a1==a2 || a2==a3 || a3 == a4 || a1 == a3 || a1 == a4 || a2 == a4)) return false;
    else return true;
}

main_program{
    int M;
    cin >> M;
    if(M == 2){
        int a1, a2;
        cin >> a1 >> a2;
        bool ans = subSeq2(a1,a2);
        if (ans == 0) cout << "false";
        else cout << "true";
    }
    if(M == 3){
        int a1, a2, a3;
        cin >> a1 >> a2 >> a3;
        bool ans = subSeq3(a1,a2, a3);
        if (ans == 0) cout << "false";
        else cout << "true";
    }
    if(M == 4){
        int a1, a2, a3, a4;
        cin >> a1 >> a2 >> a3>> a4;
        bool ans = subSeq4(a1,a2, a3, a4);
        if (ans == 0) cout << "false";
        else cout << "true";
    }
}