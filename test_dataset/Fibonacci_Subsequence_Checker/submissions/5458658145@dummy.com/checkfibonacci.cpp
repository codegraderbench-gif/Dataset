#include<simplecpp>
int Fib(int n){
    int f1=0,f2=1,f3;
    for(int i=1;i<=n;i++){
        f3=f1+f2;
        f1=f2;
        f2=f3;
    }
    return f3;
}
int revFib(int a){
int k;
        for(int j=0;j<=18;j++){
        if(Fib(j)==a){
           k=j;
         break;
        }
        else k=-1;
    }  return k;
    }
main_program{
   int M,a,b=0,k=0;
   cin>>M;
   for(int i=1;i<=M;i++){
    cin>>a;
    if (revFib(a)==-1){
        cout<<"false"<<endl;
        b=1;
        break;
          
    }
    if(revFib(a)<k&&k!=1){
        cout<<"false"<<endl;
       b=1;
        break;
    }
    else k=revFib(a);
   }  
   if(b==0){
    cout<<"true"<<endl;
   }
   }
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
    /*int a,M,k=0;
    cin>>M;
    for(int i=1;i<=M;i++){
        cin>>a;
        for(int j=0;j<=18;j++){
            if(Fib(j)==a){
                k=1;
                break;}
            else k=0;
        }
        if(k==0){cout<<"false"<<endl;}
    }*/
