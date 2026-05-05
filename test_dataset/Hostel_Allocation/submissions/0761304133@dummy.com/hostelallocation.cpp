#include<simplecpp>
main_program {
    char g ,c ; int n ;
    cin >> g >> c ; cin >> n ;
    if ( (g== 'F')&& (c=='B') &&(n > 0 && n <=4 )) {  
        cout<< "h1" << endl; 
    }
    if ( (g=='F') && (c=='M')&&(n > 0 && n <=3 )) { 
        cout<< "h2" << endl;  
    }  
     if ( (g=='M') && (c=='B')&& (n >0 && n<3) ) {
        cout<< " h3"<< endl;
     }
     if (( g=='M') && (c=='B')&& (n >2 && n<5) ){
        cout<< " h4" << endl ; 
     }
     if ( (g=='M') && (c=='M')&& (n >0 && n<4)){
         cout<< " h5" <<endl ; 
     }
}