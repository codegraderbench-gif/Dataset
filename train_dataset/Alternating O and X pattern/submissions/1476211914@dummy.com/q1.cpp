#include<simplecpp>
main_program{
    int n;
    cin>> n;
    for(int i=0; i<n; i++){
        for ( int j=0; j<(i); j++){
            cout<< " ";
        }
        for( int p = 0; p<(n-i); p++){
            if( p%2==0){
                cout<< "O";
            }
            else{
                cout<< "X";
            }
        }
        cout<< endl;
    } 
          
    
}