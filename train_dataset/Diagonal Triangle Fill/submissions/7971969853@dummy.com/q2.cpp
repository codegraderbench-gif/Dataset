#include<simplecpp>
main_program{
    int n;cin>>n;
    int i=1;int j=1;
    while(i<=n){
        while(j<=n){
            cout<<((j*j+j)*0.5+(i*j-j)+0.5*(i*i-3*i+2));j++;
        }
        i++;
    }
}