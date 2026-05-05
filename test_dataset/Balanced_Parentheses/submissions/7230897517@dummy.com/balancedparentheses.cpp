#include <simplecpp>
main_program{
    int n,N,opencount,closecount;
    char c;
    cin >> n;
    bool inValid = true;
    If(n==0){
        cout << "VALID 0";
    } 
    else{
        for(int i=0;i<n;cin>>c,++i){
            cin>>c;
        if(c == "{"){
            opencount += i;
        }
        if(c == "}"){
            closecount += i;
        }
        if opencountpenCount-closeCount < 0{
            inValid = false;
        }
        N=opencount-closeCount;
        if (invalid==true && N == 0){
            cout<< "VALID" << N;
        }
        }
    }
}