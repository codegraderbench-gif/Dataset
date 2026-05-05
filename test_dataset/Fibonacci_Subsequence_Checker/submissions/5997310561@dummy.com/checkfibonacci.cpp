#include<simplecpp>
int fibonacci(int n){
    if(n == 0) return 0;
    if(n == 1) return 1;
    else return fibonacci(n-1)+fibonacci(n-2);
}
main_program{
    int M,a = 0;
    cin >> M;
    int count[M];
    int num[M];
    bool notseq = false,fib[M];
    for(int i = 0; i < M; i++){
        cin >> num[i];
        fib[i] = true;
    }
    for(int i = 0; i< M; i++){
        for(int j = 0;fibonacci(j) <= num[i]; j++){
            if(num[i] == fibonacci(j)){
                count[i] = j;
                fib[i] = true;
                break;
            }
            else fib[i] = false;
        }
    }
    for(int i = 0;i<M-1;i++){
        if(count[i+1]==count[i]){
            if(count[i+2]==count[i+1]){
                notseq = true;
                cout << "False";
                a = 1;
                break;
            }
        }
        else if(count[i+1]<count[i]) {
            notseq = true;
            break;
        }
    }
    for(int i = 0;i < M;i++){
        if(!fib[i]) {
            cout << "False";
            a = 1;
            break;
        }
    }
    if(a == 0) {
        cout << "True";
    }
}