#include<simplecpp>

main_program {
    char c; int n, openCount = 0, closeCount = 0;
    int i = 1; bool invalidity = false;
    cin>>n;
    for( cin>>c; i<=n ; cin>>c, i++ ) {
        if (c == '(') openCount++;
        if (c == ')') closeCount++;
        if (closeCount > openCount) {invalidity = true;} //if in any case, the closed brackets exceed the open ones, we will be sure to print invalid even if final N = 0.
    }
    int N = openCount - closeCount;
    if ((N == 0) && (invalidity != true)) {
        cout<<"VALID "<<N;
    }
    else cout<<"INVALID "<<N;
}