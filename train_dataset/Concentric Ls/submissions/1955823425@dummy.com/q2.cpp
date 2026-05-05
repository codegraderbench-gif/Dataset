#include<simplecpp>

main_program{
        int n;
        int l=1;
        cin >> n;

        if(n%2==0){
                while(l<=n){
                if(l%2==0){
                repeat(l){
                cout << "x";}
                repeat((n-l)/2){
                        cout << "ox";}
                cout << endl;
                l ++;
                }


                else if(l%2==1){
                        repeat(l-1){
                                cout << "o";}
                        repeat((n-l+1)/2){
                                cout << "ox";}
                        cout << endl;
                        l++;}
                }
        }
        if(n%2==1){
                while(l<=n-1){
                if(l%2==0){
                repeat(l){
                cout << "x";}
                repeat((n-l-1)/2){
                        cout << "ox";}
                cout << "o" << endl;
                l ++;
                }

                else if(l%2==1){
                        repeat(l-1){
                                cout << "o";}
                        repeat((n-l)/2){
                                cout << "ox";}
                        cout << "o" <<  endl;
                        l++;}
                }
                repeat(n){
                        cout << "o";}
                cout << endl;
        }
}