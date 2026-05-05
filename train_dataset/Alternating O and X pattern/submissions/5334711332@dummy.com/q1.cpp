#include<simplecpp>
main_program{
    int n;
    char ch='O';
    cin>>n;
    int cnt=n;
    for(int i=1;i<=n;i++){
        for(int k=1;k<=(n-cnt);k++){
            cout<<" ";
        }
        for(int j=1;j<=cnt;j++){
            cout<<ch;
            if(((j+1)%2)!=0)
            ch='O';
            else
            ch='X';
        }
        ch='O';
        cnt--;
        cout<<"\n";   
    }
}