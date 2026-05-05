#include<simplecpp>
main_program{
    int a,b;
    cin>>a;
    cout<<" ";
    cin>>b;
    if((a+b>=1000 && a+b<=1999 )|| (a+b>=3000 && a+b<=4999)){
        cout<<"2159"<<a+b;}
        else if((a+b>=5000 && a+b<=5999) || (a+b>=7000 && a+b<=8999)){
        cout<<"2576"<<a+b;
    }
    else{
      cout<<"invalid";

}
}

