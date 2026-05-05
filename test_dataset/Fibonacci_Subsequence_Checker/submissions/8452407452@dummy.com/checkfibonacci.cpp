#include <iostream>

using namespace std;

int main(){

    int M = 0 ;

    cin >> M ;

    int n[M] ;

    for(int it = 0 ; it < M ; it ++){

        cin >> n[it];

    }

    int x = 0 ;
    int y = 1 ;

    int count = 0 ;

    if( n[count] == 0 ) count++;
    if( n[count] == 1 ) count++;

    while( y < 5001){

        y = x + y ;
        x = y - x ;

        if( n[count] == y ) count++ ;

        if(count == M){

            cout << "true" ;
            break;

        }

    }

    if(count != M){

            cout << "false" ;

        }

}