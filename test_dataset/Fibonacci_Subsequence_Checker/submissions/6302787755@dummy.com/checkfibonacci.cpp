#include<simplecpp>
main_program{
    int M;
    cin>>M;
    bool fibo=true;
    int num,n1=0,n2=1,count=0;
    for(int i=1; i<=M; i++){
        cin>>num;
        if(num==0 && count==0){
            cin>>num;
            i++;
            count++;
        }
        else if(num==0 && count>0){
            fibo = false;
            break;
        }
        else if(num<n2){
            fibo=false;
            break;
        }
        else{
            fibo=false;
            while(num>n1){
                if(num==n2) {
                    fibo=true;
                }
                n2+=n1;
                n1=n2-n1;
            }
            if(fibo==false){
                break;
            }
        }
    }
    if(fibo){
        cout<<"true";
    }
    else{
        cout<<"false";
    }
}