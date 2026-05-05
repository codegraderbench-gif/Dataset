#include<simplecpp>
main_program{
    bool na,da,oa,nb,db,ob;
    cin>>na>>da>>oa>>nb>>db>>ob;
    if(na*nb==1&&da+db>=1&&oa+ob>=1){
        cout<<"compatible";
    }
    else{
        cout<<"not compatible";
    }
}