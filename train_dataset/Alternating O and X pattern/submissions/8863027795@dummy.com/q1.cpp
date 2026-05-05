#include<simplecpp>
main_program{
    int n ;
    cin>> n ;
    for(int j=1 ; j<= n ;j++){
    for(int i=0 ; i< j-1;i++){
        cout<<" ";}
    for ( int i=1 ; i<= n+1-j ; i++){
        if(i%2 == 1){ cout<< "O";}
        else{ cout<< "X";}
        
    }
    cout<< "\n";
    }
}