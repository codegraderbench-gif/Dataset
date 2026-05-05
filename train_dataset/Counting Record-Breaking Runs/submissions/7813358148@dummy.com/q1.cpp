
#include<simplecpp>

main_program{
    int n , record = 0 ;
    cin >> n ;
    float t[n];
    for(int i = 0 ; i < n ; i++){
        cin >> t[i] ;
    }
    for(int i = 0 , temp = 0 ; i< n ; i++ ){
        for ( int j = 0   ; j < i ; j++) {
            if ( t [i] < t[j]){
                temp ++ ;
            }
        }
        if(temp == i ){
            record ++;
        }
        temp = 0 ;
    }
    cout<< record << endl ;
}