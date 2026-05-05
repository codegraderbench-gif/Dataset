#include<simplecpp>
#include<iomanip>
int factorial(int& n){
        int x , y;
        for (x=1,y=1;x<=n;x++){
                y=y*x;}
        return y;
}
main_program{
        int n,a;
        cin >> n;
        double ans=0;
        for(a=1;a<=n;a++){
                ans = ans + pow(-1,a+1)/(factorial(a)) ;
        }
        std::cout << std::setprecision(6) << std::fixed << ans;
}
