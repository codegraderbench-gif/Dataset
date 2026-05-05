#include<simplecpp>
main_program{
        int n;
        cin >> n;
        for(int i=1;i<=n;i++){
                if(i%2!=0){
                        for(int k=1;k<=i;k++){
                                cout << 'o';
                        }
                        if((n-i)!=1){
                        repeat((n-i)/2){
                                cout << 'x' << 'o';
                        }
                        }
                        else cout << 'x';
                }
                else { for (int a=1;a<=i;a++){
                        cout << 'x';
                }
                if((n-i)!=1){
                repeat((n-i)/2){
                        cout << 'o'<< 'x';
                }
                }
                else cout << 'o';

                }
                cout << endl;
        }
}
