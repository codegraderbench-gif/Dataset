#include <simplecpp>
#include <iomanip>


main_program{ double u=1,j=2; double sum=0; double t=1; int n;
cin>>n;
    while(u<=n)
    {
        t=(abs(t)*pow(-1,j))/u;
        sum=sum + t;
        u++;
        j++;
    }
std::cout<<std::setprecision(6)<<std::fixed<<sum;
}