#include<simplecpp>
main_program{
    int M;
    int a=0,b=1;
    bool t=true;
    cin>>M;
    int x;
    repeat(M){
        if(t){
            t=false;
            cin>>x;
            while(a<=x){
                if (a==x){t=true;}
                b+=a;
                a=b-a;
            }
        }
    }
    cout<<(t?"true":"false");
}