#include<simplecpp>
main_program{
    int n1,n2,s;
    cin>>n1>>n2;
    s=n1+n2;
    if (s/1000==1 || s/1000==3 || s/1000==4)
    {
        int p=21590000+s ;
        cout<<p;
    }
    else if (s/1000==5 || s/1000==7 ||s/1000==8)
    {int p=25760000+s;
    cout<<p;}
    else {
        cout<<"invalid";
    }

}