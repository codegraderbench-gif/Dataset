#include<simplecpp>
main_program{
    int n;

    cin >> n;
    for (int i=1;i<=n;i++){

        for (int k=1; k<=n;k++){
            if(k%2==0){
                cout << "x";
            }
             else cout << "o";
        }
        cout << endl;

    }

}