#include<simplecpp>
#include<iomanip>
using namespace std;
main_program {
        int n;
        cin >> n;
        int sign = 1;
         double sum = 0;
         int fact = 1;
        for (int i=1; i<=n; i++){
            fact = fact*i;
            sum = sum + sign*(1/double(fact));
            sign = -sign;
        }
        cout << setprecision(6) << fixed << sum << endl;
    }