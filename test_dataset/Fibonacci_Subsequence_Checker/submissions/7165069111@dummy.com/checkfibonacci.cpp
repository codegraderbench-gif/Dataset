#include <iostream>
using namespace std;

int fibonacci(int n){
    if(n==0) return 0;
    if(n==1) return 1;
    int a=0;
    int b=1;
    for(int i=1; i<n; i++){
        b=a+b;
        a=b-a;
    }
    return b;
}

bool check(int n, int& low){
    bool ans = false;
    int i = low;
    while(n >= fibonacci(i)){
        ans = ans || (n == fibonacci(i));
        if(n == fibonacci(i)){
            low = i + 1;
            return ans;
        }
        i++;
    }
    return ans;
}
int main(){
    int M;
    cin >> M;
    int window = 0;
    int input;
    bool okay = true;

    for(int j=0; j<M; j++){
        cin >> input;
        okay = okay && check(input, window);
    }

    if(okay)
        cout << "true";
    else
        cout << "false";

}