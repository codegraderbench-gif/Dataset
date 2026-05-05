#include<simplecpp>
main_program
{
    int a,b,c,d,e,f,newcode=0,debug=0,opti=0;
    cin>>a;
    cin>>b;
    cin>>c;
    cin>>d;
    cin>>e;
    cin>>f;

    if((a==1)&&(d==1)) 
    {
        newcode=1;
    }
    else {newcode=0;}

    if((b==1)||(e==1)) {debug=1;}
    else {debug=0;}

    if((c==1)||(f==1)) {opti=1;}
    else {opti=0;}

    if((newcode==1)&&(debug==1)&&(opti==1)) {cout<<"compatible";}
    else {cout<<"not compatible";}

    
}