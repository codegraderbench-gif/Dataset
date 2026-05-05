#include <simplecpp>
main_program{
    int n;
    cin >> n;
    for(int i = 1; i <= n; i++){
        repeat(i){
            if(i%2 == 1) cout << 'o';
            else cout << 'x';
        }
        int flag = i;
        repeat(n-i){
            if(flag%2 == 1) cout << 'x';
            else cout << 'o';
            flag++; 
        }
        cout << endl;
    }
}