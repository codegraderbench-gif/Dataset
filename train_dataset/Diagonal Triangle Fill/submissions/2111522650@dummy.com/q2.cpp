#include<simplecpp>

main_program{
        int n;
        cin >> n;
        int k = 1;
        for(int i = n; i>=1; i--){
                for(int j = 1; j<=i; j++){
                        int a;
                        a = (pow(j,2)/2.0) + (((2*k)-3)/2.0)*j + (pow(n+1-i,2) + (n+1-i))/2.0 + (1-k);
                        if(a<10) cout << "0" << a << " ";
                        else cout << a << " ";
                }
                cout << endl;
                k++;
        }
}
