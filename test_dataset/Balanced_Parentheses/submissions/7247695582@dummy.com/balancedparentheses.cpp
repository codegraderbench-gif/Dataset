#include <simplecpp>

int main(){
        int n;
        cin >> n;
        int openCount = 0, closeCount = 0;
        bool isValid = true;
        for(int i = 0 ; i < n ; i++){
                char ch;
                cin >> ch;
                if(ch == '('){
                        openCount++;
                }
                else if(ch == ')'){
                        closeCount++;
                }
                if(openCount - closeCount < 0){
                        isValid = false;
                }
        }
        if(openCount - closeCount != 0){
                isValid = false;
        }
        if(isValid){
                cout << "VALID " << "0";
        }
        else{
                cout << "INVALID " << (openCount - closeCount);
        }
        cout << endl;
        return 0;
}
