#include<simplecpp>
main_program{
    int n,a,b;
    cin>>a>>b;
    if(a>0&&b>0) {
        n=a+b;
    }
    
      if(n>=1000&&n<2000)
    cout<<21590000+n<<endl;
    if(n>=3000&&n<5000)
    cout<<21590000+n<<endl;
    if(n>=5000&&n<6000)
    cout<<25760000+n<<endl;
    if(n>=7000&&n<9000)
    cout<<25760000+n<<endl;
    else cout<<"invalid"<<endl;
    }