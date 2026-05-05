#include<simplecpp>
#include<iomanip> 
//defining a function for getting the reciprocal of a digit
float reciprocal(float& n){
    float a=1.000000/(float(n));
    return a;
}
main_program{
    int n;
    float series=0; //final answer is saved in series variable
    cin>>n;
    float l=0;
    for (int i=2;i<=n; i++){
        //loop for factorial calculation
        for (int j=2; j<=i; j++){
            l+=log10(j);
        }
        int k=pow((-1),(i+1));
        float m=pow(10,l); //antilog calculation
        series+=(reciprocal(m))*k;
        l=0;
    }
    series=series+1;
    std::cout << std::setprecision(6) << std::fixed << series;
}