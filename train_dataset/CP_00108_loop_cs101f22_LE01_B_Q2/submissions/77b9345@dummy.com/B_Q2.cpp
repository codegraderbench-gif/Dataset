#include<simplecpp>
main_program{
    int rev=0,r,n;
    cin>>n;
    r=n/10;
    while(n>0){r=n%10;
        rev=rev*10+r;
        n=n/10;
        
    }
    cout<<rev;
}