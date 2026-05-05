#include<simplecpp>
main_program{
    int n,a,m=0,l=0,r=0;
    cin>>n;
    while(m<n){
        char a;
        cin>> a;
        if(a==')'){l=l+1;}
        else{r=r+1;}
        m=m+1;
        if(l>r){a=0;}
    }
    if(l==r && a!=0){cout<<"VALID 0";}
    else if(l==r && a==0){cout<<"INVALID 0";}
    
    else{cout<<"INVALID "<<r-l;}
}