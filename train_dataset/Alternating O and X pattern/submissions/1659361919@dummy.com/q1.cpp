#include <simplecpp>
main_program{

    cout << "Enter a integer valued from 1 to 50"<<endl;
    int n;
    cin >> n;

    for( int i = 1; i<=n; i++) {
        for( int j = n - i + 1; j<n; j++) {
            cout << " ";
        }
    
        cout<<endl;
        if(n%2 == 0) {
        
        for( int j= i - 1; j < n; j+=2) {
            cout<< "O" << "X";
        }
        
        cout<<"O";
        for( int j = i; j < n; j+=2) {
            cout<< "X"<<"O";
        }
    }
       if(n%2 == 1) {
        
        for ( int j = i; j < n; j+=2) {
            cout << "O" << "X";
        }
        
        cout<<"O";
        for ( int j = i - 1; j<n; j+=2) {
            cout << "X"<<"O";
        }
        
       }
}
}