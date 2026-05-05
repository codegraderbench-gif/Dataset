#include<simplecpp>

main_program{
    int M,i=1,j=1,k,tmp=0;
    int x=0,y=1;
    bool tf=true;
    cin>>M;
    for(;i<=M;){
        cin>>k;
        if(k==0&&i==1){
            ++i;
            cin>>k;
            if(k==1){
            ++i;
            cin>>k;
            }
        }
        for(;j<=5000;++j){
                tmp=x+y;
            if(k==tmp){
                ++i;
                tmp=x+y;
                x=y;
                y=tmp;
                break;
            }
            
            x=y;
            y=tmp;
        }
        if(j==5001){
            tf=false;
            break;
        }
    }
    if(tf)
    cout<<"true"<<endl;
    else
    cout<<"false"<<endl;
}