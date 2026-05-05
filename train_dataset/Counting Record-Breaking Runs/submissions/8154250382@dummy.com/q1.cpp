#include <simplecpp>
main_program{
    int N,k=0;
    double n,temp=15.1;
    cin >> N;
    repeat (N){
        cin >> n;
        if (n<temp) k=k+1;
        if (n<temp) temp=n;
    }
 cout << k;
}