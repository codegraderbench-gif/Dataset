#include<simplecpp>

main_program{

    bool a ;
    bool b ;
    bool c ;

    bool d ;
    bool e ;
    bool f ;

    cin >> a  ;
     cin >> b ; 
     cin >> c ;
    cin >> d ; 
     cin >> e ;
     cin >> f ;

    if ( (a==1 && d==1) && (b==1 || e==1 ) && (c==1 || f==1) ){
        cout<< "compatible";
    }
else{
    cout<< "not compatible" ;

}
}