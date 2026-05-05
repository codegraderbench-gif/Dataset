#include <simplecpp>
main_program {
    int n1; 
    int n2;
    cin>>n1>>n2;
    int add=n1+n2;
    if (add/1000==1 || add/1000==3 || add/1000==4)
    cout<< (21590000+add)<<endl;
    else if (add/1000==5 || add/1000==7 || add/1000==8)
    cout<< (25760000+add)<<endl;
    else if (add/1000==0 || add/1000==2 || add/1000==6 || add/1000==9)
    cout<<"invalid" <<endl;
}
