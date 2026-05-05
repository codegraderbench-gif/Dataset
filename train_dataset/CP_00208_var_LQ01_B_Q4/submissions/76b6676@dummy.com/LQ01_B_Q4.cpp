#include <simplecpp>

main_program{
    int n, r;
    cin>>n>>r;
    long double ans = 1.0;
    if(r>n-r) {
        r = n-r;
    }

    for (int i = 0; i < r; i++){
        ans *= 1.0*(n-i)/(i+1);
    }
    cout<<ans;
}