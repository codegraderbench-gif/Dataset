#include<simplecpp>
main_program{
    int n,i=0,sp=0,n1;
    cin>>n;
    n1=n;
    repeat(n){
        repeat(sp){
            cout<<" ";
        }sp++;
        repeat(n1){
            if(i%2==0) cout<<"O";
            else cout<<"X";
            i++;
        }i=0;n1--;
        cout<<endl;
    }
}