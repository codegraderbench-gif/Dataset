#include<simplecpp>
main_program {

    int n;
    cin >> n;

    if (n%2 != 0) {

    for (int i=1; i<=n; i++) {

        if(i%2 == 0){
            for(int j=0;j<i;j++) cout<<"x";
            cout<<"o";
            for(int j =0; j<((n-i-1)/2); j++) cout << "xo";
        }
        else{
           for(int j=0;j<i;j++) cout<<"o";
           for(int j =0; j<((n-i)/2); j++) cout << "xo";
        }
        cout << endl;
    } }

    else {
            for (int i=1; i<=n; i++) {

        if(i%2 == 0){
            for(int j=0;j<i;j++) cout<<"x";
            for(int j =0; j<((n-i)/2); j++) cout << "ox";
        }
        else{
           for(int j=0;j<i;j++) cout<<"o";
           cout<< "x";
           for(int j =0; j<((n-i-1)/2); j++) cout << "ox";
        }
        cout << endl;
    } }



}
