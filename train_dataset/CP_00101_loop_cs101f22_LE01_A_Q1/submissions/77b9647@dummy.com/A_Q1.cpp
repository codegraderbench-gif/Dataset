#include<bits/stdc++.h>
//#include<cmath>
using namespace std;
float fact(int n){
        if(n==0||n==1){return 1;}
        int f=1;
        for(int i=1; i<=n; i++){f=f*i;}
        return f;
}
int main(){ 
 double a,x;
         int n;
        cin>>a>>x>>n;
        double  z=x-a;
        double  q[n+1];
        double b[n+1];
        double c[n+1];
        //q[0]=b[0]=c[0]=0.000000;
        for(int i=1; i<=n; i++){
                for(int j=1; j<=i; j++){z=z*(x-a);}
                b[i]=z/fact(i);

        }

        for(int i=1; i<=n; i=i+4){
                c[i]=cos(a);
        }

        for(int i=2; i<=n; i=i+4){
                c[i]=-1*sin(a);
        }

        for(int i=3; i<=n; i=i+4){
                c[i]=-1*cos(a);
        }

        for(int i=4; i<=n; i=i+4){
                c[i]=sin(a);
        }

        for(int i=1; i<=n; i++){
                q[i]=b[i]*c[i];
        }

        float sum=0.000000;
        for(int i=1; i<=n; i++){
                sum+=q[i];
        }
sum=sum+sin(a);
        double act=sin(a);
        double err=fabs(sum-act)/fabs(act);
        cout<<fixed;
        cout.precision(6);
        cout<<sum<<" "<<err;
}
