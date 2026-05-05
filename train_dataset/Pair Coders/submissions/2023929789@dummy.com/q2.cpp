#include<simplecpp>
main_program{
    bool a,l;
    bool b,m;
    bool c,n;
    cin>>a>>b>>c;
    cin>>l>>m>>n;
    if(a&&l==1){
        if(b||m==1){
            if(c||n==1){
                cout<<"compatible";
            }
        }
    } else{
        cout<<"not compatible";
    }
}

            
    

