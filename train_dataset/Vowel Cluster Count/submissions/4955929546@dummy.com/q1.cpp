#include<simplecpp>
main_program{
        int n,cluster=0,t;
        cin>>n;
        char a,t1='b';
        repeat(n){
                cin>>a;
                if(a=='a' || a=='e' ||a=='i' || a=='o' ||a=='u')
                        t++;
                else if(t1=='a' || t1=='e' ||t1=='i' || t1=='o' ||t1=='u'){
                        t=0;
                        cluster++;
                }
                t1=a;
        }
        cout<<cluster<<endl;
}