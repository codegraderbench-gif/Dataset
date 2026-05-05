#include <simplecpp>
main_program{
    int n,m,s=0;
    cin>>n;
    m = n;
    for(int x = 0; x<n;++x){
        int o = 1;
        int y = -1;
        repeat(s){
            cout<<' ';
        }
        for(int z = 0; z<m;++z){
            if(o == 1){
                cout<<'O';
            }
            if(y == 1){
                cout<<'X';
            }
            o = o*(-1);
            y = y*(-1);
        }
        m = m-1;
        s = s+1;
        cout<<endl;


    }
}