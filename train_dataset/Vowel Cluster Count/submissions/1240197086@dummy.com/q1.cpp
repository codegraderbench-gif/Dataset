#include <simplecpp>

main_program{
        int n;
        cin >> n;
        int cluster = 0;
        char prev = '0';
        char letter;
        for(int i = 0; i < n; i++){
            cin >> letter;
            if ((letter == 'a' || letter == 'e' || letter == 'i' || letter == 'o' || letter == 'u') && (prev != 'a' && prev != 'e' && prev != 'i' && prev != 'o' && prev != 'u')){
                cluster ++;
            }
            prev = letter;
        }
    cout << cluster << endl;             
}