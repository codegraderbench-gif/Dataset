#include<iostream>

using std::cin; using std::cout; using std::endl;

bool is_fibo(int n){
    int x1=0, x2=1;
    while(x2 <= 5000){
        if(n == 0 || n == x2){
            return true;
        }
        int tmp = x2;
        x2 += x1;
        x1 = tmp;
    }

    return false;
}


int main(){
    int M;
    cin >> M;
    bool last = true;
    int n_prev = -1 , count1=0;
    for(int b=0;b<M;b++){
        int n;
        cin >> n;
        if(n==1) count1++;
        if (is_fibo(n) == false) last = false;
        if (n <= n_prev && n_prev != 1) {last = false;}
        else if( n == n_prev && count1 >2){last = false;}
        n_prev = n;
    }
    cout << (last?"true":"false");
}