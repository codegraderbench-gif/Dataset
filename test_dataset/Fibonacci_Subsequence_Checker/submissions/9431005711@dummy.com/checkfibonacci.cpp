#include <simplecpp>
main_program{
    int m;
    cin >> m;
    int n;
    cin >> n;
    int a1=0;
    int a2=1;
    int a3;
    int k;
    while (n<a3){
        a3 = a1 + a2;
        a1 = a2;
        a2 = a3;
    }
    if (n!=a3 ) cout << "false";
    if (n ==a3){
    for ( int i; i<(m-1); i++){
        
        a3 = a1 + a2;
        cin >> k;
        if (a3 != k ){
            cout << "false";
            break;
              }
        a1=a2;
        a2=a3;
        }
    }
  

    
}