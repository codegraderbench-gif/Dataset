#include<simplecpp>

main_program{
    bool ACoder , Adebug, Aoptimise;
    cin>>ACoder>>Adebug>>Aoptimise;

    bool BCoder , Bdebug, Boptimise;
    cin>>BCoder>>Bdebug>>Boptimise;
    
    if((ACoder && BCoder) == 0){
        cout<<"Not compatible";
        return 0;
    }
    if((( Adebug || Bdebug) == 1 )&& ((Aoptimise || Boptimise) == 1)){
            cout<<"compatible";
        }
        else{
            cout<<"not compatible";
        }
}