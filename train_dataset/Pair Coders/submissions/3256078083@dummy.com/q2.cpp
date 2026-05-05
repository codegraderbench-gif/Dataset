#include<simplecpp>
main_program{
    int a,b,c,x;
    cin>>a>>b>>c;
    cin>>x;
    if(a+x==2){
        cin>>x;
        if(b+x>=1){
            cin>>x;
            if(c+x>=1){
                cout<<"compatible";
            }
            else cout<<"not compatible";
        }
        else cout<<"not compatible";
    }
    else cout<<"not compatible";
}