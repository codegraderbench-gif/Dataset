#include <simplecpp>

main_program{
    int n, count, l;
    l = 0;
    cin >> n;
    count = 0;
    while(l < n){
        float k, m;
        m = k;
        cin >> k;
        if(k < m){
            count = count + 1;
        }
        l = l + 1;
    }
    cout << count + 1 << endl;
}