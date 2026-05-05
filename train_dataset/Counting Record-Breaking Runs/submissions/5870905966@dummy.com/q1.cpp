#include <simplecpp>
main_program{
    int n,count=0; cin >> n;
    float runs,fastest=20;
    for (int i=0;i<n;i++){
        cin >> runs;
        if (runs<fastest){
            fastest=runs;
            count++;
        }
    }
    cout << count;
}