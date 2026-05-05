#include<simplecpp>
#include<iomanip>
float fact(int n){
    float f=1;
    for(int i=1;i<=n;i++){
        f*=i;
    }return f;
}
main_program{
    int n;
    cin>>n;
    double s=0;
    for(int i=1;i<=n;i++){
        double term=1.0/(pow(-1,i+1)*fact(i));
        s+=term;
        
    }
    cout<<setprecision(6)<<fixed<<s<<endl;
}