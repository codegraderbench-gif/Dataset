#include <simplecpp>
main_program{
        int n, x=0, y=0;
        cin >> n;
        repeat(n){
                char c;
                cin >> c;
                if (c == 'a' || c=='e' || c=='i' || c=='o' || c=='u') x++;
                else {
                        if (x>0) y++;
                        x=0;
                }
        }
        if (x>0) y++;
        cout << y << endl;
}