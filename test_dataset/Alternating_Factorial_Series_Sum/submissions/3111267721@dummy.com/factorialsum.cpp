#include<simplecpp>
#include<iomanip>
main_program{
    int n,i;
    cin>>n;
    double x;
    double t;
    float p;
    for(i=1,x=0;i<=n; i++){
        for(p=1;p<=i;p++)
            { p=1*p;}
     if(i%2==0){t=-(1/p);}
     if(i%2!=0){t=(1/p);}
      x= x+t;
}
std::cout<<std::setprecision(6)<<std::fixed<<x;
}