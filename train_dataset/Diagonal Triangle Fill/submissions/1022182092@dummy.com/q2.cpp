#include<simplecpp>
main_program {
    int n;
    cin >> n;
    int first_number=1;
    int temp_first_number=1;
    int temp_row_diff=1;
    int diff_diff_row=1;
    int diff_row=1;
    int diff_col=2;
    for (int r=0; r<n ; r++) {
        for (int c=0; c<n-r; c++) {
            if (first_number < 10) {
                cout << "0" << first_number << " ";
            }
            else {
                cout << first_number << " ";
            }
            first_number = first_number + diff_row;
            diff_row++;
        }
        
            cout << endl;
            first_number = temp_first_number + diff_col;
            diff_col++;
            temp_first_number = first_number;
            diff_row = temp_row_diff + diff_diff_row;
            diff_diff_row++;
    }
}
