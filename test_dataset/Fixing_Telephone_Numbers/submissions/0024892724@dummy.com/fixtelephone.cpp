#include<simplecpp>
    int fa(int a,int b,int c,int d){
    cin>>a>>b>>c>>d;
    if(a==1||a==3||a==4) {
        cout<<"2159"<<a<<b<<c<<d;
    }
    else if(a==5||a==7||a==8) {
        cout<<"2576"<<a<<b<<c<<d;
    }
    else {
        cout<<"invalid";
    }
}
main_program{
        int a,b,c,d,e,f,g,h;
        if(cin>>a>>b>>c>>d){
                fa( a,b,c,d);
        }
        int x,m,n,p,q;
        if(cin>>a>>b>>c>>d>>e>>f) {
                x= (a+d)*100+(b+e)*10+(c+f);
                m=x%10;
                x=x/10;
                n=x%10;
                x=x/10;
                p=x%10;
                x=x/10;
                q=x%10;
                fa( q,p,n,m);
        }
        if(cin>>a>>b>>c>>d>>e>>f>>g>>h){
                x= (a+e)*1000+(b+f)*100+(c+g)*10+(d+h);
                m=x%10;
                x=x/10;
                n=x%10;
                x=x/10;
                p=x%10;
                x=x/10;
                q=x%10;
                fa( q,p,n,m);
        }
}
 

    
