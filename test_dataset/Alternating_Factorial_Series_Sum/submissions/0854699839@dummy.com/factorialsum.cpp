#include<simplecpp>
#include<iomanip>
int factorial(int n){
    int y=1;
    for(int i=1;i<=n;i++){
        y=y*i;
    } return y;
}
main_program{
    int N;
    cin>>N;
    float x=0;
    for(int i=1;i<=N; i++){
       float d=1;
    
        repeat(i+1){
            d=d*(-1);
        }
        float z= factorial(i);
        x = (x + d/z);
        

    } 
    std::cout << std::setprecision(6) << std::fixed << x;
}
