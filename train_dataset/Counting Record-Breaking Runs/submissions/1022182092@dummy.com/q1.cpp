#include<simplecpp>
main_program {
    int n;
    cin >> n;
    float b, f;
    int recbreak=1;
    cin >> b;
    while(n>1) {
        cin >> f;
        if (f<b) {
            recbreak++;
        }
        b=f;
        n--;
    }
    cout << recbreak << endl;
    
}