#include<simplecpp>
main_program{
    int n;
    bool re;
    cin>>n;
    int k[n],a;
    int x[20];
    x[0]=0;
    x[1]=1;
    for(int i=2;i<20;++i){x[i]=x[i-1]+x[i-2];}
    for(int i=0;i<n;++i){cin>>k[i];}
    int p=0;
    for(int i=0;i<n;++i){
        for(int s=p;s<20;++s){
            if(x[s]==k[i]){re=1;}
            if(x[s]==k[i])break;
            if(s==19){re=0;}

        }if(re==0)break;p=p+1;
    }if(re==0){cout<<"false";}
    else cout<<"true";
    }