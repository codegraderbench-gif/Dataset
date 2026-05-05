#include<simplecpp>
#include<iomanip>
main_program{
    int n;
    cin >> n;
    float ans = 0 ;
    for( int i=1 ; i<=n ; i++){
        float b =1;
        for(int j=2 ; j<=i ; j++){
             b= b*j;
        } 
        if (i%2==0)
        ans=-1/b +ans ;
        else 
        ans =1/b + ans ;
    }
std::cout <<std::setprecision(6) << std::fixed << ans << endl;
}