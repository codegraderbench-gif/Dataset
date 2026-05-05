#include<simplecpp>

main_program{
    int n; cin>>n;

    for(int i=n; i>0; i--){
        int spaces=n-i;
        repeat(spaces){cout<<" ";}
        for(int j=1; j<=i; j++){
            if (j&1) cout<<"O";
            else cout<<"X";
        }
        cout<<endl;
    }
}