#include <simplecpp>

main_program{
    int n;
    cin>>n;
    for (int i=0;i<n;i++){
        for (int j=0;j<i;j++){
            cout<<" ";
        }
        for (int j=1;j<n-i+1;j++){
            if (j%2==0){
                cout<<"X";
            }
            else {
                cout<<"O";
            }
        }
        cout<<endl;
    }
}