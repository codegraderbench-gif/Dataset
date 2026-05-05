#include <simplecpp>

void printLine(int spaces, int n){
    for(int i =0; i<spaces; i++){
        cout << " ";
    }
    for(int i = 0; i<n-spaces;i++){
        cout << ((i%2==0)?"O":"X");
    }
    cout << endl;
}

int main(){
    int n;
    cin >>n;
    for(int i =0; i<n;i++){
        printLine(i,n);
    }
}