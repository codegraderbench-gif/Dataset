#include<simplecpp>
main_program {
    int n,i=1,z=2;
    float y=0,x=1;
    cin>>n;
    while(i<=n){
        x=x*i;
        y=y+pow(-1,z)*(1/x);
        i++;
        z++;
        } 
        cout<<y;
        
}