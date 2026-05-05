#include<simplecpp>
main_program{
    int n;
    cin >> n;
    int x=1;
    while(x<=n){
        int y=1;
        while(y<=n){
            if(x>=y){
                if(x%2==0){
                    cout << "x";
                }
                else cout << "o";
            }
            if(y>x){
                if(y%2==0){
                    cout << "x";
                }
                else cout << "o";
            }
            y++;
        }
        cout << endl;
        x++;
    }
}