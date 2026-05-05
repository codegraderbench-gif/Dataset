#include<simplecpp>
#include<iomanip>
int main(){
    int n;
    cin>>n;
    int v;
    float num;
    if(n=='1'){
        v=1;
        std::cout<<std::setprecision(6)<<std::fixed<<"1.000000";

    }
    if(n=='2'){
        v = 1-1/2;
        std::cout<<std::setprecision(6)<<std::fixed<<v;
    }
    while(n>2 && n<=15){
        float first=1.000000;
        int a=1;
        while(a!=n){
            a++;
            int q;
            int i=1;
            while(i<=a){
                q=q*i;
                i++;
            }
            float b = 1/q;
            num = first - b;
        }


        }
        std::cout<<std::setprecision(6)<<std::fixed<<num;

    }
