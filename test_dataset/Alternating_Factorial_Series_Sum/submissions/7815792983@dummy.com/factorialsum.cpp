#include <simplecpp>
#include <iomanip>
float factorial(int n) {
    for (int product=1, a=1; a<=n; a++) {
        product=product*a;
        return product;
    }
}
main_program {
int n; cin >> n;
float sum1=0, sum2=0;
if (n%2==0) {
for(int a=1; a<=(n/2); a++) {
    float x= 1/(factorial)(2a-1);
    sum1+=x;
}
for(int a; sum2; a<=(n/2); a++) {
    float y= 1/(factorial)(2a);
    sum2+=y;
}
float ans= sum1-sum2;
std::cout << std::setprecision(6) << std:: fixed << ans;
}
}