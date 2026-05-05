#include <simplecpp>

main_program {
    int x,y,n;
    cin>>x>>y;
    n=x+y;
     if (n<1000 || n>10000) cout<<"invalid";
    else {
       if (n%1000==1||3||4)
        cout<<2159<<n;
        else  if (n%1000==5||7||8)
cout<<2576<<n;
else if (n%1000==2||6||9) cout<<"invalid";
 
    }   
}