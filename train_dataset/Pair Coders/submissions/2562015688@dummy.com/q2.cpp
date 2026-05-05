#include<simplecpp>
 main_program{
    int x,y,z,a,b,c;
    cin>>x>>y>>z;
    cin>>a>>b>>c;
    if(x==1&&a==1){
        if(y==1||b==1){
            if(z==1||c==1){
                cout<<"compatible";
            }
        }
        }
    else{cout<<"not"<<" "<<"compatible";}
 }