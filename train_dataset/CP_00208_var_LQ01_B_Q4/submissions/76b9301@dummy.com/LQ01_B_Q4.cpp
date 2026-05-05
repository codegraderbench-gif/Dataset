#include<simplecpp>
main_program{
        long double n,r;
        cin>>n>>r;
        long double m=1;
        long double q=1;
        if(r>n/2){r=n-r;}
        while(q<=r){
                m=m*((n-q+1)/q);
                q=q+1;

        }
        cout<<m;
}

