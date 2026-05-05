#include<simplecpp>
main_program{
    int M; cin>>M;
    int N=0, prevN=1;
    bool fibo=true;
    for(int j=0; j<M; j++){
        int a; cin>>a;
        while(a!=N){
            if(N>5000){
                fibo=false; break;
            }
            int temp=N;
            N=N+prevN;
            prevN=temp;
        }
        if(!fibo){
            cout<<"false"; break;
        }
        int temp=N; N=N+prevN; prevN=temp;
    }
    if(fibo){
        cout<<"true";
    }
}