#include <simplecpp>
#include <iomanip>

int fact(int n){
    int ans = 1;
    for(int i = n; i >= 1; i--) ans *= i;
    return ans;
}

float t(int index){
    if(index%2 != 0) return (1.f/fact(index));
    else return (0-(1.f/fact(index)));
}

int main(){
    int N; cin >> N;
    float sum = 0;
    for(int i = 1; i <= N; i++) sum += t(i);
    std::cout << std::setprecision(6) << std::fixed << sum;
    return 0;
}
