#include <simplecpp>
main_program{
        int curr_row_diff = 1;
        int curr_row_start =0;
        int n;
        int column_start_diff = 1;
        cin >> n;
        while(n>0){
        curr_row_start = curr_row_start + column_start_diff;
        column_start_diff +=1;
        int temp = curr_row_start;
        for(int i = 1; i<=n; i++){
                if (temp<10){
                        cout << "0"<<temp<<" ";
                }else{
                        cout << temp<< " ";
                }
                temp = temp+curr_row_diff;
                curr_row_diff+=1;
        }
        cout << endl;
        curr_row_diff = column_start_diff;
        n = n-1;
        }
}
