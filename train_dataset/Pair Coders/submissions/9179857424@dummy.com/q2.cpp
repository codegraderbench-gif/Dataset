#include<simplecpp>

main_program{
    int a,b,c; //a,b,c represents all skills of coder A
    int x,y,z; //x,y,z represents all skills of coder B
    cin>>a>>b>>c;
    cin>>x>>y>>z;

    if(a&&x ==1){
        if(b||y ==1){
            if(c||z ==1){
                cout<<"compatible";
            }
            else{
        cout<<"not compatible";
    }
        }
        else{
        cout<<"not compatible";
    }

    }
    else{
        cout<<"not compatible";
    }

}