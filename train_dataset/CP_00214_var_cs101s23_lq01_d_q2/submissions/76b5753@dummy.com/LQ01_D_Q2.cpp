#include <simplecpp>

main_program{

    float a,b;

    cin>>a>>b;

    float sum = (a*a*a*a*a) - 3*(a*a*a*a*b) + 4*(a*a*b*b*b) - 5*(a*b*b*b*b) + (b*b*b*b*b);

    float low = a-b;

    if(-10<= a && a<= 10 && b<=10 && -10<=b){
        if(low != 0){
            float result = sum/low;
            cout << result<<endl;
        }
    }
}