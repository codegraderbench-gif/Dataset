#include<simplecpp>
main_program{
        int n;
        cin >> n;

        for (int i = n; i>=1; i--){
                for (int j = 1; j<=i; j++){
                        int term = ((pow(j+n-i,2)-(j+n-i)+2)/2)+(n-i);
                        if (term<10) cout << 0 << term << " ";
                        else cout << term << " ";
                }
                cout << endl;
        }
}     