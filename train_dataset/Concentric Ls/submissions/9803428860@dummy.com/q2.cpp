#include<simplecpp>
main_program {
        int n, count=1;
        cin>>n;
        char a='o', b='x', c, d, e;
        for(int i=1; i<=n; i++) {
                for(int j=1; j<=count; j++) {
                        cout<<a;
                }
                d=a;
                e=b;
                for(int k=1; k<=n-count; k++) {
                        cout<<e;
                        c=e;
                        e=d;
                        d=c;
                }
                cout<<endl;
                c=a;
                a=b;
                b=c;
                count=count+1;
        }
}
