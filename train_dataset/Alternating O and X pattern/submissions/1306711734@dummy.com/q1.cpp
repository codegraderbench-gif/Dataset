#include<simplecpp>
main_program {
    int n;
    int o=1;
    int s=1;
    cin >> n;
    for (int r=n; r>=1; r--) {
        for (int c=1; c<=r; c++) {
            
            if (o==1 || o==3 || o==5 || o==7 ) {
            cout << "O";
        }
        else {
            cout << "X";
        }
        o=o+1;
        }
        cout << endl;
        repeat(s) {
            cout << " ";
        }
        s=s+1; 
        o=1;
    }
}