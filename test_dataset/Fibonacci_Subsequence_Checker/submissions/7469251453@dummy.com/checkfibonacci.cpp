#include<simplecpp>

int not_fib_check(int n, int prevt){
    int a = 0, b = 1, turns = prevt+1; 
    prevt++;
    while(prevt--){
        b += a; a = b-a;
    }
    while(a<n){
        b += a;
        a = b - a;
        turns++;
    }
    if(a==n) return turns;
    return -1;
}

main_program{
    int m; cin>>m;
    bool pass = true;
    int x, prev_turns = -1;
    for(int i=0;i<m;i++){
        cin>>x;
        if(not_fib_check(x, prev_turns) == -1){
            pass = false;
            break;
        } 
        else{
            prev_turns = not_fib_check(x, prev_turns);
        }
    }
    cout<<(pass ? "true" : "false");
}