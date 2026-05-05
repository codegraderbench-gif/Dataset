#include<simplecpp>
main_program{
    int n,i,j;
    cin>>n;
    for(i=1; i<=n; i++){
        for(j=0; j<=(n-1-i); j++){
            cout<<" ";
        }
        for(j=0; j<=(n-i-1); j++){
            if((i+j)%2==0) cout<<"O";
            else cout<<"X";
        }
        cout<<endl;
    }
}