#include <simplecpp>

main_program{
    int n;
    int c=0;

    cin>>n;

    for (int i=0; i<n; i++){
        c=0;
        for (int j=0; j<i; j++){
            cout<<" ";
        }

        for (int j=0; j<n-i; j++){
            if (c==0){
                c=1;
                cout<<"O";
            }
            else if(c==1){
                c=0;
                cout<<"X";
            }
        }

        cout<<"\n";

    }
}