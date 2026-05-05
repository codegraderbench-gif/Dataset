#include<simplecpp>

main_program{
    int n;
    cin>> n;
    int k;
    for(k=1; k<=n; ++k){
        if(k%2==0){
            repeat(k){
                cout<<'x';
            }
            int i=n-k;
            if (i%2==0){
                repeat(i/2){
                    cout<< 'o'<< 'x';
                }
            }
            if (i%2!=0){
                cout<<'o';
                repeat((i-1)/2){
                    cout<<'x'<<'o';
                }
            }
            cout<< endl;

        }else{
            repeat(k){
                cout<<'o';
            }
            int i=n-k;
            if (i%2==0){
                repeat(i/2){
                    cout<< 'x'<< 'o';
                }
            }
            if (i%2!=0){
                cout<<'x';
                repeat((i-1)/2){
                    cout<<'o'<<'x';
                }
            }
            cout<< endl;

        }
    }

}