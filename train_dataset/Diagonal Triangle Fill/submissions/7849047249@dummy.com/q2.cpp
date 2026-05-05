#include <simplecpp>

main_program{
    int n;
    cin >> n;
    int a = 1;
    int columns = n;
    int rowDifference = 1;
    repeat(n){
        int value = a;
        int columnDifference = rowDifference;
        repeat(columns){
            if(value / 10 == 0){
                cout << '0';
            }
            cout << value << ' ';
            value += columnDifference;
            columnDifference++;
        }
        cout << endl;
        columns--;
        rowDifference++;
        a += rowDifference;
    }
}