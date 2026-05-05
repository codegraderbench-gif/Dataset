#include<simplecpp>
main_program
{
    int na, da, oa;
    int nb, db, ob;
    cin>>na>>da>>oa;
    cin>>nb>>db>>ob;
    if((na==1 && nb==1) && (da==1 || db==1) && (oa==1 || ob==1))
    {
        cout<<"compatible";
    }
    else
        cout<<"not compatible";

}