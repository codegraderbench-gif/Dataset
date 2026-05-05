#include <simplecpp>
void swap(char &a, char &b){
    char c = a;
    a=b;
    b=c;
}
main_program{
    char a='o',b='x';
    int n;
    cin >>n;
    for(int i=1;i<=n;i++){
        repeat(i){
            cout<<a;
        }
        repeat(n-i){
            cout<<b;
            swap(a,b);
        }
        if((n-i)%2==0)swap(a,b);
        cout<<endl;
    }
}