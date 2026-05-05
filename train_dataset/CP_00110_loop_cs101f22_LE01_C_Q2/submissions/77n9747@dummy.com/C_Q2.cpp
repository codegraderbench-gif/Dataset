#include<simplecpp>
main_program{
int n ,j,c;
cin>>n;
for(int i=2;i<=n;i++){
    c=1;
    for(j=2;j<i;j++){
        if(i%j==0) c=0;break;
        }
    if(c==0)continue;
    if(n%i==0){
    cout<<i<<endl;
    while(n%i==0){
    n=n/i;
    }
    }
    if(n==1)break;

}
}
