#include<simplecpp>
main_program{
    int a,b,c;
    int e,f,g;
    cin>>a>>b>>c;
    cin>>e>>f>>g;
    if ((a==1 && e==1) && (b==1||f==1) && (c==1|| g==1)) {
        cout<< "compatible" <<endl;
    }
    else { cout<< "not compatible" <<endl; }
}