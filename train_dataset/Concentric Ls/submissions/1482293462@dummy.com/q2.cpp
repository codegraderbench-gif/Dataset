#include<simplecpp>

main_program{
    int n;

    cin>> n;

    for(int r = 1; r <= n; r++){
        for(int c = 1; c <= n; c++){
            if(c <= r && r % 2 == 1)
                cout<< "o";
            else if(r <= c && c % 2 == 1)
                cout<< "o";
            else   
                cout<< "x";
        }
        cout<< endl;
    }
}