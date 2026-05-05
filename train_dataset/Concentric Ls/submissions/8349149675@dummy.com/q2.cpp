#include<simplecpp>

main_program{
    int n;
    cin>>n;
    char prev;
    for (int i=1; i<=n; i++){
        repeat(i){
                if (i%2==0){
                    cout<<'x';
                    prev='x';
                }
                else {cout<<'o';
                    prev='o';};
        };
        for (int j=1; j<=(n-i); j++){
            if (prev=='x'){
                cout<<'o';
                prev='o';
            }
            else {
                cout<<'x';
                prev='x';
            }
        }
        cout<<endl;
        }
    }
