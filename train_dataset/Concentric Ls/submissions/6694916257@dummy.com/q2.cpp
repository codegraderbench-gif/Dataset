#include<simplecpp>
void swap(char &a,char &b){
        char temp= a;
        a=b;
        b=temp;
}
main_program{
        int n,i=1;
        cin>>n;
        char A='o',B='x';
        repeat(n){
                repeat(i){
                        cout<<A;}
                swap(A,B);
                repeat(n-i){
                        cout << A;
                        swap(A,B);
                }
                if ((n-i)%2!=0) swap(A,B);
                i=i+1;
                cout<<endl;
        }}
