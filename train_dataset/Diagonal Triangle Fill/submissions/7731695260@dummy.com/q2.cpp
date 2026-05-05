#include <simplecpp>
int q2(int n){
    int r=01;
    int x=01;
    int t=00;
    int p=02;
    while(n!=0){
        int k;
        k=t;
        t++;
    repeat(n-1){
        if(r+k<10){
            cout<<"0"<<r+k<<" ";}
        if(r+k>=10){
        cout << r+k<< " ";}
        r=r+k;
        k++;
    }
    if(r+k<10){
    cout<<"0" << r+k << endl ;}
    if(r+k>=10){
        cout<< r+k << endl;
    }
    n=n-1;
    r=1;
    r=r+x;
    x=x+p;
    p++;
}
}
main_program{
    int n;
    cin >> n;
    q2(n);
}