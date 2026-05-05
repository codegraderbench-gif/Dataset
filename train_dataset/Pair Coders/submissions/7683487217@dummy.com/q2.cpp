#include<simplecpp>
main_program{
    int nc1,d1,o1,nc2,d2,o2;
    cin>>nc1>> o1>> d1;
    cin>>nc2>> o2>> d2;
    if(nc1==1 && nc2==1){
        if(o1==1 || o2==1){
            if(d1==1 || d2==1){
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