#include<simplecpp>
main_program {
        int n;
        cin >> n;
        int k = 1;

        for(int i=1; i<=n; i++){
                for(int j=1; j<=n; j++){
                        if(j>=i && k==1){
                                cout << "O";
                                k=0;
                        }
                        else if(j<i){
                                cout << " ";
                        }
                        else if(j>=i && k==0) {
                                cout << "X";
                                k=1;
                        }
                }
                cout << '\n';
                k=1;
        }
}
