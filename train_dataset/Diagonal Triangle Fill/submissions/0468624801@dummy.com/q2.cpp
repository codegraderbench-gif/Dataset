#include <simplecpp>
main_program{
    int n;
    cin >> n;
    int d=1;int r2=1;int r=1;int c=2;
    for(int j=1;j<=n;j++){
        d=j;
        for(int i=1;i<=n-j+1;i++){
            if(r>=1&&r<=9){
                cout << "0" << r << " ";
            }
            else
                cout << r << " ";
            r+=d;
            d++;
        }
        cout << endl;
        r2+=c;
        r=r2;
        c++;
    }
}