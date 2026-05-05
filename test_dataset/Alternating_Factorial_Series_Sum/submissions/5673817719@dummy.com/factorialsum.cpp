#include<simplecpp>
#include<iomanip>
int f(int d){
    int b=1;
    repeat(d){
        b=b*d;
        d=d-1;
    }
    return b;
}
main_program{
    int n;
    float k;
    cin >> n;
    float r=0;
    int d=1;
    repeat(n){
        int c=f(d);
        if(d%2==0){
            k=-1;
        }
        else if(d%2!=0){
            k=1;
        }
        r = r + k/c;
        d++;
    }
    std::cout<<std::setprecision(6)<<std::fixed<<r;

}