#include <simplecpp>
main_program{
        int N,i,jC,a[30][30],l=0,b,t=0,r;
        cin>>N;
        char o,x;
        for(int i=0;i<=N*N; i++){
                for(int j=0;j<=i;j++){
                        cout<<'o';
                        a[i][j]++;
                }
        }
        cout<<a[i][j]<<endl;


}
