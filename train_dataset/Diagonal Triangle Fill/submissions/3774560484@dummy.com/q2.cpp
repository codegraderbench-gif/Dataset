#include <simplecpp>
main_program{
    int n,initial = 1,diffr = 2,differ = 1;
    cin>>n;
    for (int i=n; i>=1 ; i--){
        int copy = initial;
        int dc = differ;
        for (int j=1;j<=i;j++){
            if (j==i){
                if (copy<=9){
                    cout<<0<<copy;
                    break;
                }
                else{
                    cout<<copy<<endl;
                    break;
                }
            }
            if (copy<=9){
                cout<<0<<copy<<' ';
            }
            else{
                cout<<copy<<' ';
            }
            copy =copy+dc;
            dc++;
        }
        initial = initial + diffr;
        diffr++;
        differ++;
    }
}