#include <simplecpp>
main_program{
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<i;j++) cout<<" ";
        for(int j=1;j<=n-i+1;j++){
            if(j%2==1) cout<<"O";
            else cout<<"X";
        }
        cout<<endl;
    }
}