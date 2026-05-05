#include<simplecpp>
#include<iomanip>

int fact(int a){
    if(a==1) return 1;
    int f=1;
    for(int k=2;k<=a;k++) f=f*k;
    return f;
}
main_program {
    int n,j=1;
    cin >> n;
    float s=0.0;
    for(int i=1;i<=n;i++){
        s=s+1.0/fact(i)*j;
        j=j*-1;
    }
    cout << setprecision(6) << fixed << s;
}