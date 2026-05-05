#include<simplecpp>
main_program{
    int n;
    cin >> n;
    int i = 1;
    while(i<=n){
        if (i%2 != 0){
            int r = 1;
            while(r<=n){
                if ((r%2 == 0) && (r > i)){
                    cout << "x";
                }
                else 
                    cout << "o";
                r++;
            }
        }
        if (i%2 == 0){
            int q = 1;
            while(q <= n){
                if (q <= i || q%2 == 0){
                    cout << 'x';
                }
                else 
                    cout << "o";
                q++;
            }
        }
        cout << endl;
        i++;
    }
}