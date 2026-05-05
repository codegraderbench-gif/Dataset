#include<iostream>
using namespace std;

int fibonacci(int size){
    if(size >= 3)size--;
    int a=0,b=1,c=0;
    for(int i=1;i<size;i++){
        c = a + b;
        a = b;
        b = c;
    }
    return c;
}

bool is_fib_subseq(int n){
    static int cur=1;
    if(n == fibonacci(cur)){
        cur++;
        return true;
    }
    else if(n > fibonacci(cur)){
        while(fibonacci(cur)!= n){
            if(n>fibonacci(cur)){
                cur++;
            }
            else return false;
        }
        cur++;
        return true;
    }
    else{
        return false;
    }

}

int main(){
    int m;
    int num;
    cin >> m;
    for(int i=0;i<m;i++){
        cin >> num;
        if(!is_fib_subseq(num)){
            cout << "false";
            return 0;
        }
    }
    cout << "true";
    return 0;
}