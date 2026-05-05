#include <simplecpp>
main_program{
    int n,j=1,k=1;
    cin>>n;
    for(int i=0;i<n;i++){
        for(int m=0;m<k;m++){
            if (j==1){
                cout<<'o';
            }
            else{
                cout<<'x';
            }
        }
        j*=-1;
        int l=j;
        for(int i=0;i<n-k;i++){
            if (l==1){
                cout<<'o';
            }
            else{
                cout<<'x';
            }
            l*=-1;
        }
        k++;
        cout<<endl;
    }
}

