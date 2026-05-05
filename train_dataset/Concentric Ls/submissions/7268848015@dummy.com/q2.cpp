#include <simplecpp>
main_program{
    int n;
    cin>>n;
    for (int i=1;i<=n;i++){
        for (int j=1;j<=n;j++){
            if(j<=i){
                (i%2==0)?cout<<'x' : cout<<'o';
            }
            else{
                (j%2==0)? cout<<'x':cout<<'o';
            }
        }
        cout<<endl;
    }
}