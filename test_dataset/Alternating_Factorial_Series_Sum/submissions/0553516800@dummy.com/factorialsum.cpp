#include<simplecpp>
#include<iomanip>
main_program{
    float s=0,n;
    cin>>n;
    for( float a=1,t=1; a<=n ; a++)
    {
        t=t/a;
        s=s+(pow((-1),a+1))*t ;

    }
 std::cout<< std::setprecision(6) << std::fixed << s ;
}