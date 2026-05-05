#include<simplecpp>
main_program{
    long long int n,r,k=1,l;
    long double s=1.0;
    cin>>n>>r;
    l=n-r;
    if(l<r){
        r=l;
    }
    repeat(r){
        s=s*n/k;
        n--;k++;
    }
    cout<<s;
}