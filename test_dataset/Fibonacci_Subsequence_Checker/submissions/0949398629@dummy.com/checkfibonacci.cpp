#include<simplecpp>
int fib(int n){
    if(n==0){
        return 0;
    }
    else if(n==1){
        return 1;
    }
    else {
        return fib(n-1)+fib(n-2);
    }
}
main_program{
    int M;
    cin>>M;
    int t=1;
    int x=0;
    int c=0;
    
    repeat(M){
    int a;
    int b =-1;
    cin>>a;    
        for(int i=0;i<10;i++){
            int z=fib(i);
                if(z==a){
                    b=i;
                    if(b==0){x++;}
                    break;
                }
        }
        if(b<0) {
            t=0;
            break;}
        else {
            if(b<c){
               t=0;
               break;}
               c=b;
        }

    }
    if(x<=2){
        if(t==1){
            cout<<"true";
        }
        else if(t==0){
            cout<<"false";
        }
    }
    else{
        cout<<"false";
    }

}