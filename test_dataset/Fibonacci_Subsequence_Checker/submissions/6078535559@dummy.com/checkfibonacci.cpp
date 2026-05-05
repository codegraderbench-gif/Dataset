#include<simplecpp>
int F(int n){
    for(int n=0;n<=50;n++)
    if (n==0)
    return 0;
    if(n==1)
    return 1;
    if(n>=2){
        F(n)=F(n-1)+F(n-2);
        return F(n);
    }
}main_program{
int M;
cin>>M;
int x;
while(M!=0){
    cin>>x;
    M=M-1;
}
}