#include<simplecpp>

main_program{
    int n;
    cin >> n;
    int initial = 1;
    int print = 1;
    int row = 1;
    int column = 2;
    int re = n;
    for (int i = 0; i < n; i++)
    {
        repeat(re){
            if (print < 10){
                cout << "0";
            }
            cout << print << " ";
            print = print + row;
            row++;
        }
        re--;
        cout << endl;
        print = initial + column;
        initial = print;
        column = column +1;
        row = i + 2;
    }
}