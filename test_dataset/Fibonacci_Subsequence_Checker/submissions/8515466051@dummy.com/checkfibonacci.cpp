#include<simplecpp>
int Fib(int n){
    if(n==0)return 0;
    else if(n==1)return 1;
    else return(Fib(n-1)+Fib(n-2));
}
main_program{
    int M;
    int c=0;
    int t=0;
    cin>>M;
    for(int i=0;i<M;i++){
        int a;
        cin>>a;
        for(int z=0;Fib(z)<(a+1);z=z+1){
            int h=Fib(z);
   
            if(h==a){
                t=t+1;
            } 
        }
        if(a==1)c++;
    }
    if(c<3 && (t==M))cout<<"true";
        else cout<<"false";

}
