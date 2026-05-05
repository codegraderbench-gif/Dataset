#include <simplecpp>

main_program{
    int n;
    cin >> n;

    int p=1;

    for(int i=0; i<n; i++){
        int k = p;
        for(int j=i; j<n; j++){
            if(k<10) cout << 0;
            cout << k << " ";
            k+=j+1;
        }
        cout << endl;
        p += i+2;
    }
}