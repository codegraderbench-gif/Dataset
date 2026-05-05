#include<simplecpp>

int main() {
    char a1,a2;
    cin>>a1>>a2;

    if ((a1=='r' && a2=='s') || (a1== 'p' && a2== 'r') || (a1=='s' && a2=='p')) {
        cout<<1<<endl;
    } else if ((a1=='s' && a2=='r') || (a1== 'r' && a2== 'p') || (a1=='p' && a2=='s')) {
        cout<<2<<endl;
    } else {
        cout<<'T'<<endl;
    }
}
