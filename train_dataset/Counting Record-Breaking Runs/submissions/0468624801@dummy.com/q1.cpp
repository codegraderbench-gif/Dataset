#include <simplecpp>
main_program{
        int n;
        float r2;
        cin >> n;
        float r;
        cin >> r;
        int c=1;
        for(int i=1;i<=n-1;i++){
                cin >> r2;
                if(r2<r){
                        c++;
                }
                r=r2;

        }
        cout << c;
}
