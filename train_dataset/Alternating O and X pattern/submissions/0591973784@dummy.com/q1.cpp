#include<simplecpp>
main_program{
    int n;
    cin>>n;
    int nsp=0;
    int nst=n;
    for(int i=1;i<=n;i++){
        for(int k=1;k<=nsp;k++){
            cout<<" ";
        }
        nsp++;
        for(int j=1;j<=nst;j++){
            if(j%2!=0) cout<<"O";
            else cout<<"X";
        }
        nst--;
        cout<<endl;
    }
}