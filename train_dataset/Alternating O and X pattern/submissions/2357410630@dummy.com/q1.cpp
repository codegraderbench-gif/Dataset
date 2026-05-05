#include <simplecpp>

main_program{
    int n;
    cin >> n;

    for (int i=1; i<=n; i++){

        for (int j=1; j<=n; j++){

            if (i>j)
                cout << " ";
            
            else if (((i%2==0) && (j%2==0)) || ((i%2!=0) && (j%2!=0))==1)
                cout << "O";
            
            else
                cout << "X";
            
        }
        cout << endl;
    }
}