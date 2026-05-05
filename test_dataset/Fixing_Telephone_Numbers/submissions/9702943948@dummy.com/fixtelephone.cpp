#include<simplecpp>
main_program{
    int t,fn,n1,n2;
    char eg;
    cin>>n1>>n2;
    fn=n1+n2;
    if ((fn>999 && fn<2000) || (fn>2999 && fn<5000) ){
        t=21590000+fn;
        cout<<t;

    }
    else if ((fn>4999 && fn<6000) || (fn>6999 && fn<9000)){
        t=25760000+fn;
        cout<<t;
    }
    else{
        cout<<"invalid";
    }
}