#include <simplecpp>
main_program {
        int n;
        cin >> n;
        int j=0;
        for(int i=n;i>0;i=i-1) {
                repeat(j) {
                        cout << " ";
                }
                j=j+1;
                if(i%2==0) {
                        for(int k=0;k<i/2;k++) {
                                cout << "OX";
                        }
                }
                 if(i%2==1) {
                        cout << "O";
                        for(int l=0;l<(i-1)/2;l++) {
                                cout << "XO";
                        }
                }
                cout << endl;
        }
}
