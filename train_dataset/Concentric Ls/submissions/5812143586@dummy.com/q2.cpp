#include<simplecpp>
void print(int n){
    for(int i=1;i<=n;i++){
        if (i%2==0){
            for(int j=1;j<=i;j++){
                cout<<"x";
            }
            for(int k=1;k<=n-i;k++){
                if(k%2==0){
                    cout<<"x";
                }
                else cout<<"o";
            }
        }
        else {
            for(int a=1;a<=i;a++){
                cout<<"o";
            }
            for(int b=1;b<=n-i;b++){
                if (b%2==1){
                    cout<<"x";
                }
                else cout<<"o";
                }
        }
        cout<<endl;
    }
}
main_program{
    int n;
    cin>>n;
    print(n);
}