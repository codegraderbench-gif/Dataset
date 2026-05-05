#include<simplecpp>
main_program {
    int a,b ;
    cin>>a>>b ;
    int z;
    z=a+b ;
    if ( a+b < 1000) { cout<<"invalid" ; }
    else if ( a+b > 9000) {cout<<"invalid" ; }
    else if ( a+b >= 2000 && a+b <= 2999 ) {cout<<"invalid" ;}
    else if ( a+b >= 6000 && a+b <= 6999 ) {cout<<"invalid" ;}
    else {cout<<"2159"<<z ; }

}