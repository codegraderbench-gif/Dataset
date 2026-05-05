#include<simplecpp>
int fib(int n){
    if(n==0){
        return 0;
    }
    else if(n==1){
        return 1;
    }else{
         return fib(n-1)+fib(n-2);
    }
}
main_program{
    int M,i,j,prevn=0,res=0;
    cin>>M;
    for(i=1;i<=M;i++){
        int n;
        cin>>n;
        for(j=1;j>=1;j++){
            if(n>=prevn){
                if(n>=fib(j)){
                    if(n==fib(j)){
                        res=res+1;
                        prevn=n;
                        break;
                    }
                }
                else{
                    break;
                }
            }else{
                break;
            }
        }
    }
    if(res==M){
        cout<<"true";
    }else{
        cout<<"false";
    }
}
