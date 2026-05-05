#include<simplecpp>
main_program{
    int a,b,c,d,e,f;
    cin>>a>>b>>c;
    cin>>d>>e>>f;
    if((a&d)&&(b|e)&&(c|f)==1) {
        cout<<"compatible";
    } 
    else {
        cout<<"not compatible";
    }
}