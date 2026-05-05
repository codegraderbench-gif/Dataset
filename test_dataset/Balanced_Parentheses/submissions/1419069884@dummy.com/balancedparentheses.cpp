#include<simplecpp>

main_program{
    int n;
    cin >> n;
    char ch;
    int openCount,closeCount,num = 0;
    while(n!=0){
        cin >> ch;
        if(ch == '('){
            openCount++;
        }
        else{
            closeCount++;
        }
        n--; 
        num = openCount - closeCount;
        if(num != 0){
            if(n==0){
            cout << "INVALID " << num; 
            } 
            if(num == -1){
                cout << "INVALID 0";
                break;
            }
        }
        else{
         if(n==0){
                cout << "VALID 0";
            }
        }   
    }
 
}