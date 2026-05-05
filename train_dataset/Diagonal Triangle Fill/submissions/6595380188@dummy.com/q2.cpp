#include <simplecpp>

main_program{
    int an,c,d2,bn,b,l,d1,n;
    cin>>n;
    l=n;
    while(c<l){
    bn=1;
    d2=2;
    an=bn;
    bn=bn+d2;
    d2++;
    n--;
    c++;
    d1=1;
    while(b<n){
        if(an<10){
            cout<<"0"<<an<<" ";
        }
        else{
            cout<<an<<" ";
        }
        an=an+d1;
        d1++;
        b++;
    }
    cout<<"\n";
    }
}