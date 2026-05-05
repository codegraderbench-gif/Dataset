#include<simplecpp>
int nthtermoffibonacci (int n) {
    int preva =0, a=1;
    if(n==0) {return 0;}
    if(n==1) {return 1;}
    for(int i=0; i< n-1  ; i++) {
        int temp=a;
        a += preva;
        preva = temp;
    }
    return a;
}
int main () {
    int M,k,start=0;
    cin >> M;
    for(int i=0; i<M ; i++) {
        cin >> k;
        while(k > nthtermoffibonacci(start)) {start++;}
        if(k == nthtermoffibonacci(start)) {start++; continue;}
        else { cout << "false" << endl; return 0;}
    }
    cout<< "true" << endl;
    return 0;
}