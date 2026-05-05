#include<simplecpp>

main_program{
    int n;
    cin >> n;
    for(int k=1;k<=n;k++){
        for(int i=1;i<=n;i++){
            if(i%2==0)
                cout << "x";
            else 
                cout << "o";
        }
        cout << endl;
        if(k%2==0){
            repeat(k)
                cout << "x";
        }
        else{
            repeat(k)
                cout << "o";
        }
    }
}