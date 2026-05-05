#include<simplecpp>

//evaluates the number at (i, j)
char print(int i, int j){
    int r = 1, c = 1;
    char direc = 'd', output = 'o';
    while(i != c || j != r){
        if (r == c)
            direc = 'l';
        if (direc == 'd')
            ++r;
        if (direc == 'l')
            --c;
        if(c == 0){
            c = r+1;
            r = 1;
            direc = 'd';
            if (output == 'o') output = 'x';
            else output = 'o';
        }
    }
    return output;
}

main_program{
    int order;
    cin >> order;
    for(int j = 1; j <= order; j++){
        for(int i = 1; i <= order; i++){
            cout << print(i, j);
        }
        cout << endl;
    }
}