#include<simplecpp>


main_program{
    int n, pr, diff=0;
    cin >> n;
    for(int i=n; i>=1; i--){
        pr = (n-i+1)*(n-i+2)/2;
        for(int j=0; j<i; j++){
            pr += diff;
            if (pr<10) cout << '0' << pr << ' ';
            else cout << pr << ' ';
            diff = n-i+1+j;
        }
        diff=0;
        cout << endl;
    }
}