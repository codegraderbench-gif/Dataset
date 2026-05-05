#include<simplecpp>
int f(int n){
    if (n==1)return 0;else if(n==2) return 1;
    int x=0,y=1;n=n-2;
    while(n--){
        y=x+y;x=y-x;
    }return y;

}
main_program{
    int m,t;cin>>m;
    int x,y=0;t=m;
    while(m--){
        cin>>x;
        for(int n=1;x>=f(n);n++)if(x==f(n)){y++;break;}
    }if(y==t)cout<<"true";else cout<<"false"; 
}