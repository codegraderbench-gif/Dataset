#include<simplecpp>
main_program{
    char T,x,y,p,r,s;
    int a,b;
    a = 1 , b = 2;
    T = T , p = p, s = s , r = r;
    
    if ( x == p && y == p){ cin >> x ;
    cin >> y ;
        cout << "T:" ;
    }
     else if ( x == r && y == p){
        cout << "b:" ;   }
     else if ( x == s && y == p){
        cout << "a:" ;    }
    else if ( x == r && y == r){
        cout << "T:" ;    }
        else if ( x == s && y == s){
        cout << "T:" ;    }  
        else if ( x == s && y == r){
        cout << "b:" ;    }
       else if ( x == r && y == s){
        cout << "a:" ;   }
        else if ( x == p && y == r){
        cout << "b:" ;   }
        else if ( x == p && y == s){
        cout << "a:" ;   } 
}