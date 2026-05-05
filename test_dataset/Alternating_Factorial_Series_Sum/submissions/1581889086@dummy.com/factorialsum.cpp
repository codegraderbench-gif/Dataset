#include<iomanip>
#include<iostream>

int factorial(int n) {
    int i=1,f=1;
    while(1) {
        f=f*i;
        i=i+1;
        if (i==n+1) {
            break;
        }
    }
    return f;
}

int main() {
    int N; std::cin>>N;
    double ans=0;
    int i=1;
    
    while (1) {
        double f=factorial(i);
        if (i%2==0) {
            ans=ans-(1/f);
        } else {
            ans=ans+(1/f);
        }

        i=i+1;

        if (i==N+1) {
            break;
        }
    }

    std::cout<<std::setprecision(6)<<std::fixed<<ans;

}