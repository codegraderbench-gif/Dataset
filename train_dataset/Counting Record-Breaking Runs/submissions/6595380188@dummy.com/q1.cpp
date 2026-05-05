#include <simplecpp>

main_program{

    float e,c,a,b,n;
    cin>>n;
    b=0;
    e=0;
    cin>>c;
    while(b<n-1){
        cin>>a;
    if(a<c){
    e++;
    }
    b++;

    }
    cout<<e+1;
}