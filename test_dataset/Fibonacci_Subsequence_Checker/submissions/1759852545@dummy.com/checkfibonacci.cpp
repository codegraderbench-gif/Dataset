#include<simplecpp>
main_program{
    int M,t1=0,t2=1,x,temp,j=0,b=0;
    cin>>M;
    bool flag=true;
    for(int i=1;i<=M;i++){
        cin>>x;
        while(true){
            if(b<2){
                if(b=1)
                    j=1;
                b++;
            }
            
            else{
                j=t1+t2;
                t1=t2;
                t2=j;
            }
            if(x==j){
                break;
            }
            if(j>x){
                flag=false;
                break;
            }
        if(!flag)
            break;
            
        }

        
    }
    if(flag)
        cout<<'true';
    else    
        cout<<'false';
}
        