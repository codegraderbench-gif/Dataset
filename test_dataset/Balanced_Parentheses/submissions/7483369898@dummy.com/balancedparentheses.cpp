#include <simplecpp>
main_program{
    int n,N,openCount=0,closeCount=0;
    char c;
    cin >> n;
    bool isValid = true;
    if(n==0){
        cout << "VALID 0";
    }
    
    else{
    for(int i=0;i<n;++i){
        cin>>c;
        if(c == '('){
            openCount += 1;
         }
        if(c == ')'){
            closeCount += 1;
            }
        if(openCount-closeCount < 0){
            isValid = false;
        }
    }
    N=openCount-closeCount;
    if (isValid==true && N == 0){
        cout<< "VALID " << N;
    }
    else {cout<< "INVALID " << N;}
    }
}
