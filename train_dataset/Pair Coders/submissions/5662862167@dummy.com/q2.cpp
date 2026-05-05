#include<simplecpp>
main_program{
    int a,b,c;
    int x,y,z;
    int j=0,k=0,m=0;
    cin>>a>>b>>c;
    cin>>x>>y>>z;
    if(a==1 && x==1){
        j=1;
    }
    if (b==1 || y==1){
        k=1;
    }
    if (c==1 || z==1){
        m=1;
    }
    if (j==1 && k==1 && m==1){
        cout<<"compatible";
    }else{
        cout<<"not compatible";
    }
}