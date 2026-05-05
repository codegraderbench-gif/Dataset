#include<simplecpp>
main_program{
    int a,b,c,d,e,f;
    cin>>a>>b>>c>>d>>e>>f;
    if((a==1 && b== 1 )&& (c==1||c==0||d==1||d==0 )&& (e==1||e==0||f==1||f==0))
    cout<<"compatible";
    else if( a==0 || b==0)
    cout<< "not compatible ";
    
    
   
    
}