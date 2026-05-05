#include<simplecpp>
#include<iomanip>

float factorial(int n) {
    float fac = 1;
    for(float i=1; i<=n; i++) {
        fac*=i;
    }
    return(fac);
}

int main() {

    int n;
    cin >> n;

    float sum = 0;

    for(int i=1; i<=n; i++) {
        if(i%2!=0) {
            sum = sum + 1/factorial(i);
        }
        else if(i%2==0) {
            sum = sum - 1/factorial(i);
        }
    }

    cout << setprecision(6)<<fixed<<sum;

    return(0);
}