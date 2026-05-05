#include<simplecpp>
main_program{
        int n,n0,out=1,i=1,k=1,next=1,inc=2,a=0,m=0;
        cin>>n;
        n0=n;
        while(i<=n0){
                 a=a+m;
                out=next;
                next=next+inc-1;
                while(k<=n){
                          out=out+a;
                          if(out<10){cout<<"0";}
                         cout<<out<<" ";
                         a++;
                         k++;}
                k=1;
                a=0;
                m++;
                cout<<endl;
                n--;
                inc++;
                i++;
        }
}