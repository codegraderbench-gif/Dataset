#include <simplecpp>
 int PN = 1;
 int PPN = 0;
 int N ;
 int F(int& j){
    int k = 0; 
     while ( k < j){
        N = PN + PPN;
        PN = N;
        PPN = PN;
        ++k;
     }
     if ( j ==0 ) return PPN;
     else if ( j == 1)return PN;
     else 
         return N;
 }


main_program{
int M ;
cin >> M;
int pn=0;
int sum = 0;
for( int i = 0 ; i < M ; ++i ){
    int n;
    cin >> n;
    if( pn > n){
        cout << "false ";
        break;
    }
    pn = n;
    int count = 0;
    for(int j = 0; j < 100 ; ++j){
        if (F(j) == n){
        ++ sum;
        continue;
        ++count;}
    }
    if (count == 100) 
     cout<< " false";
}
if (sum == M)
 cout << "true";
    
}
