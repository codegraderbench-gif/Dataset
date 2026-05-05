#include<simplecpp>

main_program{
    int M,n1,n2,n3;
    bool got_fibonacci = true;
    if(M<3) got_fibonacci=false;
    for(int i=3;i<=M && !got_fibonacci;++i,n1=n2,n2=n3){
       cin >> n3;
       if(n3!=n1+n2) got_fibonacci=false;
       }
    
    if (got_fibonacci) {cout << "true";}
    else cout << "false";  
}