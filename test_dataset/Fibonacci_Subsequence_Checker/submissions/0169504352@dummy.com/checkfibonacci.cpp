#include <simplecpp>
main_program{
    int m;
    cin >>m;
int s1;
    int & s=s1;
    s=0;
    int p=-1,q=1;
    for(int i=0;i<m;i++){
        int n;
        cin >>n;
        int t1;
        int &t=t1;
        t=0;
        int a,b,x;
            a=p,b=q;
        while(true){
            x=a+b;
            a=b;
            b=x;
            p=a;
            q=b;
            if(n==x){t=1; break;}
            else if(x>5000){cout<<"false"; break;};
        }
        if(t1==0){s1=1; break;};
    }
    if(s1==0){cout<<"true";};
}