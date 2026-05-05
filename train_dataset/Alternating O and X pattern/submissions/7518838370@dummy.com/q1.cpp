#include<simplecpp>
main_program{
    int n;
    cin>> n;
    for(int i=0; i<n; i++){
        for (int j=0; j<1; j++){
             cout << " 0";
        }
        for(int j=0; j<n-1; j++){
            cout <<" x";
        } 
    }
    cout<< 0 <<endl;
}