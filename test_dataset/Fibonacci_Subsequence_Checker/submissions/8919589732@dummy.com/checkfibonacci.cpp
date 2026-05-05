#include<simplecpp>
bool sf_s(int a){
    int last=0,seclast=1; 
    int p;
    bool c=true;
    int n,i;
    for( i=2;i<=n; i++){
         p=last+seclast;
        last=seclast;
        seclast=p;
        if(a==p){
            c=true;
        }
        else if(a!=p){ c=false;}
    }
    return c;
}
    main_program{
    int M;
    cin>>M;
    for(int i=1;i<=M;i++){
        int a;
        cin>>a;
        cout<<sf_s(a);
    }
}