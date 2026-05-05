#include<simplecpp>
#include<iomanip>
main_program{
    int n; int i=1; int a=1;
    cin >> n;
    double sum;
    while(i<=n){
        a=a*i;
        sum=sum-(pow(-1,i)/a);
        i=i+1;
    }
    cout << fixed << setprecision(6)<<sum;
}