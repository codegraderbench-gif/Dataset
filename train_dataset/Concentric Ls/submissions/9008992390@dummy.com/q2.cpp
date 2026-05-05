#include <simplecpp>
main_program{
        int n;
        cin >>n;
        for(int a=1;a<=n;a++){
                if(a%2==1){
                        for(int b=1;b<=a;b++){
                                cout << 'o';
                        }
                        for(int b=a+1;b<=n;b++){
                                if(b%2==0){
                                        cout <<'x';
                                }
                                else{
                                        cout <<'o';}}}
                else{
                        for(int b=1;b<=a;b++){
                                cout << 'x';
                        }
                        for(int b=a+1;b<=n;b++){
                                if(b%2==0){
                                        cout <<'x';
                                }
                                else{
                                        cout <<'o';}}}
                cout<<endl;
        }}
