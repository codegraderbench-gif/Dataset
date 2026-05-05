#include<simplecpp>
main_program{
        int N;
        cin >> N;
        for(int n=1; n<=N; n++){
                if(n%2==0){
                        repeat(n){
                                cout<<"x";
                        }
                        if((N-n)%2==0)
                        repeat((N-n)/2){
                                cout<<"o";
                                cout<<"x";
                        }
                        else{
                                repeat((N-n-1)/2){
                                        cout<<"o";
                                        cout<<"x";
                                }
                                cout<<"o";
                }
                }
                else{
                        repeat(n){
                                cout<<"o";
                        }
                        if((N-n)%2==0){
                                repeat((N-n)/2){
                                        cout<<"x";
                                        cout<<"o";
                                }
                        }
                        else{
                                repeat((N-n-1)/2){
                                        cout<<"x";
                                        cout<<"o";
                                }
                                cout<<"x";
                        }
                }
                cout << endl;
        }
}
