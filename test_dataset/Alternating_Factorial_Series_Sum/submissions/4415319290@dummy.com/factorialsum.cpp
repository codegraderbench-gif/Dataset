#include <simplecpp>
float ft(float a){
    float k=1;
    while(a>0){
        k=k*a;
        a=a-1;
    }
    return k;
}
float pw(float a){
    float p=pow(-1,a+1);
    return p;
}
main_program{
    float N;
    cin>>N;
    float s=0;
    while(N!=0){
        float f=ft(N);
        s=s+(pw(N))/f;
        N=N-1;
    }
    cout<<s;
}