#include <simplecpp>
void XO ( int n) {
    for (int line=n; line>0; line--){
        
    if (line%2==0){
        repeat(line/2){
            cout << "OX";
        }
        cout << endl;
        if(line>1){
        repeat(n-line+1){
            cout << " " ;
        }
        }
    }
    else {
        cout << "O" ;
        repeat(line/2){
            cout << "XO" ;
        }
        cout << endl;
        if(line>1){
        repeat(n-line+1) {
            cout << " ";
        }
        }
    }
}
}

main_program {
    int n;
    cin >> n;
    XO (n);
}