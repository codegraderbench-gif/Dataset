#include<simplecpp>
main_program{
    int n;
    cin>>n;
    int k=n-1;
    for(int i=0;i<n;i++) {
        repeat(i){
            cout<<" ";
        }
        cout<<"O";
        if(k%2==1) {
            repeat((k-1)/2) {
                cout<<"XO";
            } cout<<"X"<<endl;
        } else {
            repeat(k/2) {
                cout<<"XO";
            } cout<<endl;
        }
        k=k-1;
    }
}