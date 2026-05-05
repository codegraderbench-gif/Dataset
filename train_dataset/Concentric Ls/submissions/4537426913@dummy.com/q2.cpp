#include<simplecpp>
main_program{
        int n, i, j;
        cin >> n;
        for(i=1;i<=n;i++){
                for(j=1;j<=n;j++){
                        if(j<=i){
                        if(i%2!=0){
                                repeat(i)
                                        cout << "0 ";
                        }
                        else{
                                repeat(i)
                                        cout << "x ";
                        }
                        j=j+i;
                        }
                        if(j>i && j<=n){
                                 if(j%2!=0){
                                cout << "0 ";
                        }
                        else{
                                cout << "x ";
                        }
                        }
                }
        cout << endl;
        }
}
