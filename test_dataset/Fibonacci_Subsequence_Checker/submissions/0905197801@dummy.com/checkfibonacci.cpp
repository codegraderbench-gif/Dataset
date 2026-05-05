#include<simplecpp>

int main(){
    int a0 = 0;
    int a1 = 1;
    int m ;
    cin >> m;
    for(int i = 0; i < m; i++){
        int j;
        cin >> j;
        while(a0 < j){
            a1 = a0 + a1;
            a0 = a1 - a0;
        }
        if(a0 != j){
            cout << "false";
            return 0;
        }
        a1 = a1 + a0;
        a0 = a1 -a0;
    }
    cout << "true";

}