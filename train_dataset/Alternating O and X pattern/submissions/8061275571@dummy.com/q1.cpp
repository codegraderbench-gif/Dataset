#include <simplecpp>
main_program{
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<=i-1;j++){
            cout<<" " ;
        }
        if((n-i)%2==0){
            for(int j=0;j<((n-i)/2);j++){
                cout<<"OX";
            }
        }
        else {
                for(int j=0;j<(n-i)/2;j++){
                    cout<<"OX";
                }
                cout<<"O";
        }
        cout<<endl;
    }
}