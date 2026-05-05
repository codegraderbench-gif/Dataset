#include<simplecpp>
void po(int n){
    if (n%2==0){
        repeat(n/2){
        cout << "ox";
    }}
    else {
        repeat((n-1)/2){
        cout << "ox";
         }
         cout << "o";
}
 cout << endl;
}
void px(int n){
    if (n%2==0){
        repeat(n/2){
        cout << "xo";}
    }
    else {
        repeat(n/2){
        cout << "xo";
        }
        cout << "x";
    }
    cout << endl;
}
main_program{
    int n;
    cin >> n;
    for (int i=1; i<=n; i++){
        repeat(i){cout << "o";}
        px(n-i);
        i++;
        if (i>n) break;
        repeat(i){cout << "x";}
        po(n-i);
    }
    
}
