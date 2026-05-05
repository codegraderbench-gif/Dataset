#include <simplecpp>

main_program{
        float n;
        cin>>n;
        float m=0.0;
        float k=1.0;
        for(int i=1; i<=n; i++){
               float x=pow(-1,i-1);
                k=k*i;
                m+=x/k;
        }
        cout<<m<<endl;
}
