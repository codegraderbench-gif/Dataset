#include <simplecpp>
main_program {
    int n;
    cin >> n;
    int i=0;
    int count = 0;
    int x = n;

    repeat(n) {
              repeat(i) {
                         cout << " ";
              }
              i=i+1;

              repeat(n) {
              cout << "O";
              count = count + 1;
              if(count == x) break;

              cout << "X";
              count = count + 1;
              if(count == x) break;
              }
              x=x-1;
              count = 0;
              cout << endl;
    }
}
