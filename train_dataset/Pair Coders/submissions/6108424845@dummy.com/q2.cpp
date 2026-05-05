#include<simplecpp>
main_program{
    int a,b,c,x,y,z;
    cin>>a>>b>>c>>x>>y>>z;
    if((a&&x)&&(b||y)&&(c||z)){cout<<"compatible";}
    else{cout<<"not compatible";}
}