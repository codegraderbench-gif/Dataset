#include <simplecpp>
main_program{
    int n; cin>>n;
    float t; cin>>t;
    int count = 1;
    while(n>1){
        float nt; cin>>nt;
        if(nt<t){
            t=nt;
            count++;
        }
        n--;
    }
    cout<<count;
}