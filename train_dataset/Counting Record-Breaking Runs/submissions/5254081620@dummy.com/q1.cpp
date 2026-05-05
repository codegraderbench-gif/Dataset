#include <simplecpp>
main_program{
        int n,count=1;
        float t,t1;
        cin>>n;
        cin>>t1;
        for (int i=0; i<(n-1) ; i++){
                cin >> t;
                if(t<t1){
                        count = count + 1;
                        t1=t;
                }
        }
        cout<< count;


}
