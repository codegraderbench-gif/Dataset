#include <simplecpp>

main_program{
    int n, x;
    cin >> n;
    for(int i = 0; i < n; i++){
        repeat(i){
            cout<<" ";
        }
        x = n - i;
        while(x > 0){
            if(x>1)
                cout<<"OX";
            else
                cout<<"O";
            x = x - 2;
        }
        cout<<endl;
    }
}