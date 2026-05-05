#include<simplecpp>
main_program{
        int n,i=1;
        cin >> n;
        repeat(n){
                int j=0;
                if(i%2==0){
                        repeat(i){
                                cout << "x";
                                j++;
                        }
                        while(j<n){
                                cout << "o";
                                j++;
                                if(j<n){
                                        j++;
                                        cout << "x";
                                }
                        }
                        cout << endl;
                        i++;
                }
                else{
                        repeat(i){
                                cout << "o";
                                j++;
                        }
                        while(j<n){
                                cout << "x";
                                j++;
                                if(j<n){
                                        j++;
                                        cout << "o";
                                }
                        }
                        cout << endl;
                        i++;
                }
        }
}
