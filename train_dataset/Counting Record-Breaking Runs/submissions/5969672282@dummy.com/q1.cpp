#include<simplecpp>
main_program{
    int n,k=1,c=1;
    float t,t0;
    cin>>n;
    while(k<=n){
        cin>>t;
        if(k==1){t0=t;}
            if(t<t0){c++;}
            k++;
        }
        cout<<c;
    }
