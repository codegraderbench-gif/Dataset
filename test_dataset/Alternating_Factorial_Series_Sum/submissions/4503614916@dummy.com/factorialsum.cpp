#include<simplecpp>
#include<math.h>
#include<iomanip>
    int factorial(int x) {
        int fac=1;
    for(int j=1; j<=x; j++) {
        fac = fac*j;
    }
        return fac;
    }
    main_program {
    int N;
    cin>>N;
    float ans=0;
    for(int i=1; i<=N; i++) {
        ans=ans-(pow(-1,i)/factorial(i));
    }
    std::cout<< std::setprecision(6)<< std::fixed << ans;
}