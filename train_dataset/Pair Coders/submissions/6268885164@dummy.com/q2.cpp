#include<simplecpp>

main_program{

    int n1,n2,n3;
    cin>>n1>>n2>>n3;
    int m1,m2,m3;;
    cin>>m1>>m2>>m3;
    if(n1!=1 || n2!=1)
    {
        cout<<"not compatible";
    }
    else
    {
        if(n2==1 || m2==1)
        {
            if(n3==1 || m3==1)
            cout<<"compatible";
            else
            cout<<"not compatible";
        }
        else
        cout<<"not compatible";
    }



}